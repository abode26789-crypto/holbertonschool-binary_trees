#include "binary_trees.h"

/**
 * binary_tree_height - Measure the longest path from a node to a leaf.
 * @tree: Root of the tree
 *
 * Return: Height in edges, or 0 for an empty tree.
 */
size_t binary_tree_height(const binary_tree_t *tree)
{
	size_t left = 0, right = 0;

	if (tree == NULL)
		return (0);
	if (tree->left != NULL)
		left = 1 + binary_tree_height(tree->left);
	if (tree->right != NULL)
		right = 1 + binary_tree_height(tree->right);
	return (left > right ? left : right);
}
