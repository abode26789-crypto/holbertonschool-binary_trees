#include "binary_trees.h"

/**
 * binary_trees_ancestor - Find the lowest common ancestor.
 * @first: First node
 * @second: Second node
 *
 * Return: Common ancestor, or NULL.
 */
binary_tree_t *binary_trees_ancestor(const binary_tree_t *first,
		const binary_tree_t *second)
{
	const binary_tree_t *a, *b;

	if (first == NULL || second == NULL)
		return (NULL);
	for (a = first; a != NULL; a = a->parent)
	{
		for (b = second; b != NULL; b = b->parent)
		{
			if (a == b)
				return ((binary_tree_t *)a);
		}
	}
	return (NULL);
}
