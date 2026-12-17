#include "binary_trees.h"
#include <stddef.h>
/**
 * binary_tree_postorder - Goes through a binary tree
 *                         using post-order traversal
 * @tree: Pointer to the root node of the tree to traverse
 * @func: Pointer to a function to call for each node,
 *        with the node's value as its parameter
 *
 * Return: Nothing (does nothing if tree or func is NULL)
 */
void binary_tree_postorder(const binary_tree_t *tree, void (*func)(int))
{
	if (tree == NULL || func == NULL)
		return;

	binary_tree_postorder(tree->left, func);
	binary_tree_postorder(tree->right, func);
	func(tree->n);
}
