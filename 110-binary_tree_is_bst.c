#include "binary_trees.h"

/**
 * valid_bst - Validate strict BST bounds.
 * @tree: Root of the tree
 * @min: Exclusive lower bound node
 * @max: Exclusive upper bound node
 *
 * Return: 1 for a valid subtree.
 */
static int valid_bst(const binary_tree_t *tree, const binary_tree_t *min,
		const binary_tree_t *max)
{
	if (tree == NULL)
		return (1);
	if ((min && tree->n <= min->n) || (max && tree->n >= max->n))
		return (0);
	return (valid_bst(tree->left, min, tree) &&
		valid_bst(tree->right, tree, max));
}

/**
 * binary_tree_is_bst - Check strict binary search tree ordering.
 * @tree: Root of the tree
 *
 * Return: 1 for a valid BST, otherwise 0.
 */
int binary_tree_is_bst(const binary_tree_t *tree)
{
	return (tree != NULL && valid_bst(tree, NULL, NULL));
}
