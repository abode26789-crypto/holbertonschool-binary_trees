#include "binary_trees.h"

/**
 * perfect_levels - Count levels of a perfect subtree.
 * @tree: Root of the subtree
 *
 * Return: Level count, or -1 if not perfect.
 */
static int perfect_levels(const binary_tree_t *tree)
{
	int left, right;

	if (tree == NULL)
		return (0);
	left = perfect_levels(tree->left);
	right = perfect_levels(tree->right);
	if (left < 0 || right < 0 || left != right)
		return (-1);
	return (left + 1);
}

/**
 * binary_tree_is_perfect - Check whether all leaves have equal depth.
 * @tree: Root of the tree
 *
 * Return: 1 for a perfect tree, otherwise 0.
 */
int binary_tree_is_perfect(const binary_tree_t *tree)
{
	return (tree != NULL && perfect_levels(tree) > 0);
}
