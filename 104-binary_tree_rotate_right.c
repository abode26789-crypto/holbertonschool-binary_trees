#include "binary_trees.h"

/**
 * binary_tree_rotate_right - Rotate a subtree right.
 * @tree: Root of the tree
 *
 * Return: New subtree root.
 */
binary_tree_t *binary_tree_rotate_right(binary_tree_t *tree)
{
	binary_tree_t *pivot, *parent;

	if (tree == NULL || tree->left == NULL)
		return (tree);
	pivot = tree->left;
	parent = tree->parent;
	tree->left = pivot->right;
	if (tree->left != NULL)
		tree->left->parent = tree;
	pivot->right = tree;
	tree->parent = pivot;
	pivot->parent = parent;
	if (parent != NULL)
	{
		if (parent->left == tree)
			parent->left = pivot;
		else if (parent->right == tree)
			parent->right = pivot;
	}
	return (pivot);
}
