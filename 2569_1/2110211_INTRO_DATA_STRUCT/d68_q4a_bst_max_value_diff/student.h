#ifndef __STUDENT_H_
#define __STUDENT_H_

#include "map_bst.h"
#include <bits/stdc++.h>

template <typename KeyT, typename MappedT, typename CompareT>
MappedT CP::map_bst<KeyT, MappedT, CompareT>::helper(node *n) {
  // You MAY write code in this function
  if (n == nullptr || n->left == nullptr || n->right == nullptr) return -1;
  MappedT l = helper(n->left);
  MappedT r = helper(n->right);
  if (n->left != nullptr && n->right != nullptr){
    MappedT diff = (n->left->data.second > n->right->data.second) ? n->left->data.second - n->right->data.second : n->right->data.second - n->left->data.second;
    MappedT max = std::max(l,r);
    return std::max(diff,max);
  }
}

template <typename KeyT, typename MappedT, typename CompareT>
MappedT CP::map_bst<KeyT, MappedT, CompareT>::max_value_diff() {
  // Write your code here
  return helper(mRoot);
}

/*
 * Roses are red
 * Violets are blue
 * Your BST knowledge will certainly see you through
 * The problem is set to be solvable and fair
 * Just think carefully, and the solution is there!
 */

#endif
