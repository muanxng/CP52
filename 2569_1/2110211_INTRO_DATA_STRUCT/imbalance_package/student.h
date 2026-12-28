// Your code here

int getHeight(node* n, KeyT &max, int &imbalance) {
    if(n == NULL) return -1;
    int l = getHeight(n->left,max,imbalance);
    int r = getHeight(n->right,max,imbalance);
    int diff = (l > r) ? (l-r) : (r-l);
    if (diff == imbalance) max = mLess(n->data.first,max) ? n->data.first : max;  
    max = (diff > imbalance) ? n->data.first : max;
    imbalance = (diff > imbalance) ? diff : imbalance;
    return 1 + std::max(l,r);
}

KeyT getValueOfMostImbalanceNode() {
    // Your code here
    KeyT max = KeyT();
    int imbalance = -1;
    getHeight(mRoot,max,imbalance);
    return max;
}
