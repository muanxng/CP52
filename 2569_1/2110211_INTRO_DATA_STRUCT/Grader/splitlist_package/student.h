void splitList(list<T>& list1, list<T>& list2) {
    // Add your code here
    if (mSize == 0) return;
    if (mSize == 1) {
        iterator node(mHeader->next);
        
        list1.mHeader->prev->next = node.ptr;
        node.ptr->prev = list1.mHeader->prev;
        node.ptr->next = list1.mHeader;
        list1.mHeader->prev = node.ptr;

        list1.mSize++;
        mHeader->next = mHeader;
        mHeader->prev = mHeader;
        mSize = 0;

        return;
    }

    iterator connect1(mHeader);
    for(int i = 0; i < (mSize+1)/2; ++i){
        connect1++;
    }
    iterator connect2 = connect1;
    connect2++;

    iterator first(mHeader->next);
    iterator last(mHeader->prev);

    list1.mHeader->prev->next = first.ptr;
    first.ptr->prev = list1.mHeader->prev;
    list1.mHeader->prev = connect1.ptr;
    connect1.ptr->next = list1.mHeader;
    
    list2.mHeader->prev->next = connect2.ptr;
    connect2.ptr->prev = list2.mHeader->prev;
    list2.mHeader->prev = last.ptr;
    last.ptr->next = list2.mHeader;

    list1.mSize+=(mSize+1)/2;
    list2.mSize+=mSize/2;
    mHeader->next = mHeader;
    mHeader->prev = mHeader;
    mSize = 0;
}
