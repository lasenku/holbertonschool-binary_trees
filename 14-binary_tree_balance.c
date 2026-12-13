#include "binary_trees.h"

/**
 * node_height - measures the height of a tree counting nodes
 * @tree: pointer to the root node of the tree
 *
 * Return: the height, where NULL is 0 and a leaf is 1
 */
static size_t node_height(const binary_tree_t *tree)
{
	size_t left, right;

	if (tree == NULL)
		return (0);

	left = node_height(tree->left);
	right = node_height(tree->right);

	return (1 + (left > right ? left : right));
}

/**
 * binary_tree_balance - measures the balance factor of a binary tree
 * @tree: pointer to the root node of the tree to measure the balance factor
 *
 * Return: the balance factor, or 0 if tree is NULL
 */
int binary_tree_balance(const binary_tree_t *tree)
{
	if (tree == NULL)
		return (0);

	return ((int)node_height(tree->left) - (int)node_height(tree->right));
}
