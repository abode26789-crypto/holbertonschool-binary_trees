#include "binary_trees.h"

/**
 * binary_tree_is_full - Check whether every node has zero or two children.
 * @tree: Root of the tree
 *
 * Return: 1 for a full tree, otherwise 0.
 */
int binary_tree_is_full(const binary_tree_t *tree)
{
	if (tree == NULL)
		return (0);
	if (tree->left == NULL && tree->right == NULL)
		return (1);
	if (tree->left == NULL || tree->right == NULL)
		return (0);
	return (binary_tree_is_full(tree->left) &&
		binary_tree_is_full(tree->right));
}
