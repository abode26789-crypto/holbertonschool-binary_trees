#include "binary_trees.h"

/**
 * contains - Determine whether a value is already present.
 * @root: Root of the tree
 * @value: Value to look for
 *
 * Return: 1 if found, otherwise 0.
 */
static int contains(const avl_t *root, int value)
{
	while (root)
	{
		if (root->n == value)
			return (1);
		root = value < root->n ? root->left : root->right;
	}
	return (0);
}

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
 * array_to_avl - Build a AVL from an integer array.
 * @array: Array of integer values
 * @size: Number of elements
 *
 * Return: Root of the created tree, or NULL.
 */
avl_t *array_to_avl(int *array, size_t size)
{
	avl_t *root = NULL;
	size_t i;

	if (array == NULL || size == 0)
		return (NULL);
	for (i = 0; i < size; i++)
	{
		if (contains(root, array[i]))
			continue;
		if (avl_insert(&root, array[i]) == NULL)
		{
			free_subtree(root);
			return (NULL);
		}
	}
	return (root);
}
