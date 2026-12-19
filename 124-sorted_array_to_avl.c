#include "binary_trees.h"

/**
 * build_avl - Build a balanced tree recursively without rotation.
 * @array: Sorted values
 * @size: Number of values
 * @parent: Parent of subtree
 * @ok: Allocation success flag
 *
 * Return: Root of the built subtree.
 */
static avl_t *build_avl(int *array, size_t size, avl_t *parent, int *ok)
{
	avl_t *node;
	size_t mid;

	if (size == 0 || !*ok)
		return (NULL);
	mid = (size - 1) / 2;
	node = binary_tree_node(parent, array[mid]);
	if (node == NULL)
	{
		*ok = 0;
		return (NULL);
	}
	node->left = build_avl(array, mid, node, ok);
	node->right = build_avl(array + mid + 1, size - mid - 1,
				node, ok);
	return (node);
}

/**
 * sorted_array_to_avl - Construct a balanced tree directly from sorted values.
 * @array: Sorted unique values
 * @size: Number of values
 *
 * Return: Root of the AVL, or NULL.
 */
avl_t *sorted_array_to_avl(int *array, size_t size)
{
	avl_t *root, *node, *parent;
	int ok = 1;

	if (array == NULL || size == 0)
		return (NULL);
	root = build_avl(array, size, NULL, &ok);
	if (ok)
		return (root);
	node = root;
	while (node != NULL)
	{
		if (node->left != NULL)
			node = node->left;
		else if (node->right != NULL)
			node = node->right;
		else
		{
			parent = node->parent;
			if (parent && parent->left == node)
				parent->left = NULL;
			else if (parent)
				parent->right = NULL;
			free(node);
			node = parent;
		}
	}
	return (NULL);
}
