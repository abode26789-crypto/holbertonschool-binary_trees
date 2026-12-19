#include "binary_trees.h"

/**
 * binary_tree_rotate_left - Rotate a subtree left.
 * @tree: Root of the tree
 *
 * Return: New subtree root.
 */
binary_tree_t *binary_tree_rotate_left(binary_tree_t *tree)
{
	binary_tree_t *pivot, *parent;

	if (tree == NULL || tree->right == NULL)
		return (tree);
	pivot = tree->right;
	parent = tree->parent;
	tree->right = pivot->left;
	if (tree->right != NULL)
		tree->right->parent = tree;
	pivot->left = tree;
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
