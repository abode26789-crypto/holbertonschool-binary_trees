#include "binary_trees.h"

/**
 * binary_tree_depth - Measure the distance from a node to its root.
 * @tree: Node to measure
 *
 * Return: Depth in edges, or 0 for NULL.
 */
size_t binary_tree_depth(const binary_tree_t *tree)
{
	size_t depth = 0;

	while (tree != NULL && tree->parent != NULL)
	{
		depth++;
		tree = tree->parent;
	}
	return (depth);
}
