#ifndef __STUDENT_H_
#define __STUDENT_H_

// You can include library here
#include "map_avl.h"
#include <bits/stdc++.h>

template <typename KeyT,
          typename MappedT,
          typename CompareT>
void CP::map_avl<KeyT, MappedT, CompareT>::my_recur(node* node, iterator it, std::vector<size_t> &balance) const { 
    // You may need this function
    if (node == NULL) return;    
    int l = (node->left != NULL) ? node->left->height : -1;
    int r = (node->right != NULL) ?node->right->height : -1;
    balance[r-l+1]++;
    my_recur(node->left,it,balance);
    my_recur(node->right,it,balance);
    return;
}

template <typename KeyT,
          typename MappedT,
          typename CompareT>
void CP::map_avl<KeyT, MappedT, CompareT>::my_recur_2(node* node, iterator it, std::vector<size_t> &balance) const {
    // You may need this function
    return;
}

template <typename KeyT,
          typename MappedT,
          typename CompareT>
std::vector<size_t> CP::map_avl<KeyT, MappedT, CompareT>::balance_values(iterator it) const  {
    // Write your code here
    std::vector<size_t> balance(3,0);
    my_recur(it.ptr,it,balance);
    return balance;
}

#endif