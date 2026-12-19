#include "binary_trees.h"

/**
 * left_height - Count levels down the left edge.
 * @root: Root of the subtree
 *
 * Return: Level count.
 */
static size_t left_height(const heap_t *root)
{
	size_t levels = 0;

	while (root != NULL)
	{
		levels++;
		root = root->left;
	}
	return (levels);
}

/**
 * heap_count - Count nodes in a complete tree.
 * @root: Root of the heap
 *
 * Return: Number of nodes.
 */
static size_t heap_count(const heap_t *root)
{
	size_t left, right;

	if (root == NULL)
		return (0);
	left = left_height(root->left);
	right = left_height(root->right);
	if (left == right)
		return (((size_t)1 << left) + heap_count(root->right));
	return (((size_t)1 << right) + heap_count(root->left));
}

/**
 * node_at - Locate a node by its one-based heap index.
 * @root: Root of the heap
 * @index: One-based index
 *
 * Return: Requested node, or NULL.
 */
static heap_t *node_at(heap_t *root, size_t index)
{
	size_t bit = 1;

	while (bit <= index / 2)
		bit <<= 1;
	for (bit >>= 1; bit && root; bit >>= 1)
		root = (index & bit) ? root->right : root->left;
	return (root);
}

/**
 * sift_down - Restore max-heap ordering below a node.
 * @node: Node to move down
 */
static void sift_down(heap_t *node)
{
	heap_t *largest;
	int value;

	while (node != NULL)
	{
		largest = node;
		if (node->left && node->left->n > largest->n)
			largest = node->left;
		if (node->right && node->right->n > largest->n)
			largest = node->right;
		if (largest == node)
			return;
		value = node->n;
		node->n = largest->n;
		largest->n = value;
		node = largest;
	}
}

/**
 * heap_extract - Remove and return the largest heap value.
 * @root: Address of the heap root
 *
 * Return: Maximum value, or 0 for an empty heap.
 */
int heap_extract(heap_t **root)
{
	heap_t *old, *last, *parent;
	int value;

	if (root == NULL || *root == NULL)
		return (0);
	old = *root;
	value = old->n;
	if (old->left == NULL && old->right == NULL)
	{
		free(old);
		*root = NULL;
		return (value);
	}
	last = node_at(old, heap_count(old));
	parent = last->parent;
	if (parent->left == last)
		parent->left = NULL;
	else
		parent->right = NULL;
	last->left = old->left;
	last->right = old->right;
	if (last->left)
		last->left->parent = last;
	if (last->right)
		last->right->parent = last;
	last->parent = NULL;
	*root = last;
	free(old);
	sift_down(last);
	return (value);
}
