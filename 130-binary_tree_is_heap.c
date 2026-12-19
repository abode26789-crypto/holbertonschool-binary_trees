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
 * heap_order - Check parent-child ordering recursively.
 * @tree: Root of the tree
 *
 * Return: 1 for a correctly ordered subtree.
 */
static int heap_order(const binary_tree_t *tree)
{
	if (tree == NULL)
		return (1);
	if ((tree->left && tree->n < tree->left->n) ||
	    (tree->right && tree->n < tree->right->n))
		return (0);
	return (heap_order(tree->left) && heap_order(tree->right));
}

/**
 * binary_tree_is_heap - Check completeness and max-heap ordering.
 * @tree: Root of the tree
 *
 * Return: 1 for a valid max heap, otherwise 0.
 */
int binary_tree_is_heap(const binary_tree_t *tree)
{
	return (tree != NULL && complete_at(tree, 1, count_nodes(tree)) &&
		heap_order(tree));
}
