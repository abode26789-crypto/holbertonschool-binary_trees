#include "binary_trees.h"

/**
 * left_height - Count levels down the left edge.
 * @root: Root of the subtree
 *
 * Return: Level count.
 */
static size_t left_height(const heap_t *root)
{
	size_t levels = 0;

	while (root != NULL)
	{
		levels++;
		root = root->left;
	}
	return (levels);
}

/**
 * heap_count - Count nodes in a complete tree.
 * @root: Root of the heap
 *
 * Return: Number of nodes.
 */
static size_t heap_count(const heap_t *root)
{
	size_t left, right;

	if (root == NULL)
		return (0);
	left = left_height(root->left);
	right = left_height(root->right);
	if (left == right)
		return (((size_t)1 << left) + heap_count(root->right));
	return (((size_t)1 << right) + heap_count(root->left));
}

/**
 * heap_to_sorted_array - Extract heap values in descending order.
 * @heap: Root of the heap to consume
 * @size: Location to store the array size
 *
 * Return: Allocated sorted array, or NULL.
 */
int *heap_to_sorted_array(heap_t *heap, size_t *size)
{
	int *array;
	size_t count, i;

	if (size == NULL)
		return (NULL);
	*size = 0;
	if (heap == NULL)
		return (NULL);
	count = heap_count(heap);
	array = malloc(count * sizeof(*array));
	if (array == NULL)
		return (NULL);
	for (i = 0; i < count; i++)
		array[i] = heap_extract(&heap);
	*size = count;
	return (array);
}
