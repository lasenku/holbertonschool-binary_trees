#include "binary_trees.h"

/**
 * check_perfect - checks that every leaf is at the same level and that
 * every other node has two children
 * @tree: pointer to the node to check (not NULL)
 * @depth: the depth every leaf must have
 * @level: the depth of the current node
 *
 * Return: 1 if the subtree is perfect for that depth, otherwise 0
 */
static int check_perfect(const binary_tree_t *tree, size_t depth, size_t level)
{
	if (tree->left == NULL && tree->right == NULL)
		return (level == depth);

	if (tree->left == NULL || tree->right == NULL)
		return (0);

	return (check_perfect(tree->left, depth, level + 1) &&
		check_perfect(tree->right, depth, level + 1));
}

/**
 * binary_tree_is_perfect - checks if a binary tree is perfect
 * @tree: pointer to the root node of the tree to check
 *
 * Return: 1 if the tree is perfect, otherwise 0 (0 if tree is NULL)
 */
int binary_tree_is_perfect(const binary_tree_t *tree)
{
	size_t depth = 0;
	const binary_tree_t *node;

	if (tree == NULL)
		return (0);

	for (node = tree; node->left != NULL; node = node->left)
		depth++;

	return (check_perfect(tree, depth, 0));
}
