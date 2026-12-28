#ifndef _CP_NETWORK_MARKETING_INCLUDED_
#define _CP_NETWORK_MARKETING_INCLUDED_

// you can include anything here
#include <bits/stdc++.h>

namespace CP {

template <typename T>

class network_marketing {
	// your code here
	std::map<T,T> p;
	std::map<T,size_t> count;

	public:
		size_t count_children(T x) {
			return count[x];
		}

		void setparent(T child, T parent){
			p[child] = parent;
			size_t y = count[child]+1;
			while(true){
				count[parent]+=y;
				auto it = p.find(parent);
				if(it == p.end()) break;
				else parent = it->second;
			}
		}
};

}
#endif