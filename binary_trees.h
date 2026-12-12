#ifndef MAIN_H
#define MAIN_H
#include <stdlib.h>

typedef struct binary_tree_s binary_tree_t;

binary_tree_t *binary_tree_node(binary_tree_t *parent, int value);
void binary_tree_print(const binary_tree_t *);

#endif
