void shift(int k) {
	// TODO: Add your code here
	if (mSize == 0) return;
	int n = mSize;
	k = ((k % n) + n) % n;
	if (k == 0) return;
	iterator p = begin();
	for(int i = 0; i < k; ++i) p++;
	node *prev = p.ptr->prev, *next = p.ptr, *front = mHeader->next, *back = mHeader->prev;
	
	mHeader->next = next;
	mHeader->prev = prev;
	prev->next = mHeader;
	next->prev = mHeader;
	front->prev = back;
	back->next = front;
}
	