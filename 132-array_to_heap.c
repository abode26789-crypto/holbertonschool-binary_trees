#include "binary_trees.h"

/**
 * free_subtree - Free an allocated subtree.
 * @tree: Root of the tree
 */
static void free_subtree(binary_tree_t *tree)
{
	if (tree == NULL)
		return;
	free_subtree(tree->left);
	free_subtree(tree->right);
	free(tree);
}

/**
 * array_to_heap - Build a max binary heap from integer values.
 * @array: Integer values
 * @size: Number of elements
 *
 * Return: Root of the created heap, or NULL.
 */
heap_t *array_to_heap(int *array, size_t size)
{
	heap_t *root = NULL;
	size_t i;

	if (array == NULL || size == 0)
		return (NULL);
	for (i = 0; i < size; i++)
	{
		if (heap_insert(&root, array[i]) == NULL)
		{
			free_subtree(root);
			return (NULL);
		}
	}
	return (root);
}
