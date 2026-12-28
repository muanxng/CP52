#ifndef __STUDENT_H_
#define __STUDENT_H_

#include "stack.h"
#include <bits/stdc++.h>

template <typename T>
void rebalance(std::stack<T>& stack_a, std::stack<T>& stack_b){
	size_t target = (stack_a.size()+stack_b.size())/2;
	std::vector<T> v;
	if (stack_a.empty()){
		while (!stack_b.empty()){
			v.push_back(stack_b.top());
			stack_b.pop();
		}
		for (size_t i = target; i < v.size(); ++i){
			stack_a.push(v[i]);
		}
		for (size_t i = 0; i < target; ++i){
			stack_b.push(v[target-1-i]);
		}
		return;
	}
	else if(stack_b.empty()){
		while (!stack_a.empty()){
			v.push_back(stack_a.top());
			stack_a.pop();
		}
		for (size_t i = target; i < v.size(); ++i){
			stack_b.push(v[i]);
		}
		for (size_t i = 0; i < target; ++i){
			stack_a.push(v[target-1-i]);
		}
		return;
	}
	else return;
}

template <typename T>
void CP::stack<T>::pop() {
	// modify method here
	if(stack_a.empty()) rebalance(stack_a,stack_b);
	stack_a.pop();
}

template <typename T>
const T& CP::stack<T>::top() {
	// modify method here
	if(stack_a.empty()) rebalance(stack_a,stack_b);
	return stack_a.top();
}

template <typename T>
const T& CP::stack<T>::bottom() {
	// write your code here
	if(stack_b.empty()) rebalance(stack_a,stack_b);
	return stack_b.top();
}

template <typename T>
void CP::stack<T>::push_bottom(const T& element) {
	// write your code here
	stack_b.push(element);
}

template <typename T>
void CP::stack<T>::pop_bottom() {
	// write your code here
	if(stack_b.empty()) rebalance(stack_a,stack_b);
	stack_b.pop();
}
#endif