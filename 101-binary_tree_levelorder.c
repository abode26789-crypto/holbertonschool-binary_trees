#include "binary_trees.h"

/**
 * visit_level - Visit all nodes at a given depth.
 * @tree: Root of the tree
 * @level: Depth to visit
 * @func: Callback for each integer
 *
 * Return: 1 if at least one node was visited.
 */
static int visit_level(const binary_tree_t *tree, size_t level,
		void (*func)(int))
{
	int left, right;

	if (tree == NULL)
		return (0);
	if (level == 0)
	{
		func(tree->n);
		return (1);
	}
	left = visit_level(tree->left, level - 1, func);
	right = visit_level(tree->right, level - 1, func);
	return (left || right);
}

/**
 * binary_tree_levelorder - Visit nodes from each level left to right.
 * @tree: Root of the tree
 * @func: Callback for each integer
 */
void binary_tree_levelorder(const binary_tree_t *tree, void (*func)(int))
{
	size_t level = 0;

	if (tree == NULL || func == NULL)
		return;
	while (visit_level(tree, level, func))
		level++;
}
