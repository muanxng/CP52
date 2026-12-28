void replace(const T& x, list<T>& y) {
  //write your code here
  iterator p(mHeader->next);
  while(p.ptr!=mHeader){
    if (*p == x){
      iterator q(y.mHeader->next);
      while(q.ptr!=y.mHeader){
        insert(p,*q);
        q++;
      }
      erase(p);
    }
    p++;
  }
}
