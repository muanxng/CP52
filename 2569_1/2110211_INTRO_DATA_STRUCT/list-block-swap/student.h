#ifndef __STUDENT_H_
#define __STUDENT_H_

#include "list.h"

template <typename T>
void CP::list<T>::block_swap(iterator a1, iterator a2, iterator b1, iterator b2) {
	// write your code here
	if (a1 == a2 && b1 == b2) return;

	if(a1==a2){
		if(b1==a1 || b2==a1) return;
		node *prev = a1.ptr->prev, *start = b1.ptr->prev, *end = b2.ptr->prev;
		prev->next = b1.ptr;
		b1.ptr->prev = prev;
		end->next = a1.ptr;
		a1.ptr->prev = end;
		start->next = b2.ptr;
		b2.ptr->prev = start;
		return;
	}

	if(b1==b2){
		if(a1==b1 || a2==b1) return;
		node *prev = b1.ptr->prev, *start = a1.ptr->prev, *end = a2.ptr->prev;
		prev->next = a1.ptr;
		a1.ptr->prev = prev;
		end->next = b1.ptr;
		b1.ptr->prev = end;
		start->next = a2.ptr;
		a2.ptr->prev = start;
		return;
	}

	if(a2==b1){ 
		node *start1 = a1.ptr->prev, *end1 = a2.ptr->prev, *end2 = b2.ptr->prev;
		start1->next = b1.ptr;
		b1.ptr->prev = start1;
		end2->next = a1.ptr;
		a1.ptr->prev = end2;
		end1->next = b2.ptr;
		b2.ptr->prev = end1;
		return;
	}

	if(b2==a1){
		block_swap(b1,b2,a1,a2);
		return;
	}

	node *start1 = a1.ptr->prev, *end1 = a2.ptr->prev, *start2 = b1.ptr->prev, *end2 = b2.ptr->prev;
	start1->next = b1.ptr;
	b1.ptr->prev = start1;
	end2->next = a2.ptr;
	a2.ptr->prev = end2;
	start2->next = a1.ptr;
	a1.ptr->prev = start2;
	end1->next = b2.ptr;
	b2.ptr->prev = end1;
}

#endif
