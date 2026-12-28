#ifndef __STUDENT_H_
#define __STUDENT_H_

#include "map_bst.h"

namespace CP {

template <typename KeyT, typename MappedT, typename CompareT>
int CP::map_bst<KeyT, MappedT, CompareT>::node_relation(iterator it1, iterator it2) {
    // Write code here
    node *dummy = NULL;
    node *n1 = find_node(it1->first, mRoot, dummy);
    node *n2 = find_node(it2->first, mRoot, dummy);
    if(n1->parent == n2 || n2->parent == n1) return 1;

    int h1 = 0, h2 = 0;

    node* n3 = n1;
    node* n4 = n2;

    while(n3!=nullptr){
        if(n3 == n2) return 2;
        n3 = n3->parent;
        h1++;
    }
    
    while(n4!=nullptr){
        if(n4 == n1) return 2;
        n4 = n4->parent;
        h2++;
    }

    if (h1 == h2) return 4;
    return 3;
}

}

#endif
