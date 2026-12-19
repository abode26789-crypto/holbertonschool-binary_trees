#include "binary_trees.h"

/**
 * count_nodes - Count nodes in a tree.
 * @tree: Root of the tree
 *
 * Return: Node count.
 */
static size_t count_nodes(const binary_tree_t *tree)
{
	if (tree == NULL)
		return (0);
	return (1 + count_nodes(tree->left) + count_nodes(tree->right));
}

/**
 * complete_at - Validate array-style tree indexes.
 * @tree: Root of the tree
 * @index: One-based node index
 * @count: Total node count
 *
 * Return: 1 if the subtree is complete at its position.
 */
static int complete_at(const binary_tree_t *tree, size_t index, size_t count)
{
	if (tree == NULL)
		return (1);
	if (index > count)
		return (0);
	if (tree->left && index > count / 2)
		return (0);
	if (tree->right && index > (count - 1) / 2)
		return (0);
	return (complete_at(tree->left, index * 2, count) &&
		complete_at(tree->right, index * 2 + 1, count));
}

/**
 * binary_tree_is_complete - Check whether a binary tree is complete.
 * @tree: Root of the tree
 *
 * Return: 1 when complete, otherwise 0.
 */
int binary_tree_is_complete(const binary_tree_t *tree)
{
	return (tree != NULL && complete_at(tree, 1, count_nodes(tree)));
}
