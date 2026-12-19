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
 * heap_insert - Insert a value into a max binary heap.
 * @root: Address of the heap root
 * @value: Value to insert
 *
 * Return: Node holding the new value, or NULL.
 */
heap_t *heap_insert(heap_t **root, int value)
{
	size_t index;
	heap_t *parent, *node;
	int old;

	if (root == NULL)
		return (NULL);
	if (*root == NULL)
	{
		*root = binary_tree_node(NULL, value);
		return (*root);
	}
	index = heap_count(*root) + 1;
	parent = node_at(*root, index / 2);
	node = binary_tree_node(parent, value);
	if (node == NULL)
		return (NULL);
	if (index % 2 == 0)
		parent->left = node;
	else
		parent->right = node;
	while (node->parent && node->n > node->parent->n)
	{
		old = node->parent->n;
		node->parent->n = node->n;
		node->n = old;
		node = node->parent;
	}
	return (node);
}
