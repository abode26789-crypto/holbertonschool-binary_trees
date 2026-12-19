#include "binary_trees.h"

/**
 * subtree_levels - Count levels in a subtree.
 * @tree: Root of the subtree
 *
 * Return: Number of levels, or zero for NULL.
 */
static int subtree_levels(const binary_tree_t *tree)
{
	int left, right;

	if (tree == NULL)
		return (0);
	left = subtree_levels(tree->left);
	right = subtree_levels(tree->right);
	return (1 + (left > right ? left : right));
}

/**
 * binary_tree_balance - Measure the left minus right subtree height.
 * @tree: Root of the tree
 *
 * Return: The signed balance factor.
 */
int binary_tree_balance(const binary_tree_t *tree)
{
	if (tree == NULL)
		return (0);
	return (subtree_levels(tree->left) - subtree_levels(tree->right));
}
