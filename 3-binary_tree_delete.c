#include "binary_trees.h"
#include <stdlib.h>

/**
 * binary_tree_delete - deletes an entire binary tree
 * @tree: pointer to the root node of the tree to delete
 * Return: void
 */

void binary_tree_delete(binary_tree_t *tree)
{
    binary_tree_t *node;

	if (node == NULL)
        return;
    free_tree(node->left);
    free_tree(node->right);
    free(node);

    return(0);
}
