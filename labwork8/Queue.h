#pragma once
#include<iostream>
#include"Node.h"
using namespace std;

template <class T>
class Queue {
private:
	Node<T>* front, * tail;
public:
	Queue() :front(nullptr), tail(nullptr) {}
	bool isEmpty()const {
		return front == nullptr;
	}
	void enqueue(const T& itm) {
		if (isEmpty()) {
			front = tail = new Node<T>(itm);
		}
		else {
			tail->next = new Node<T>(itm);
			tail = tail->next;
		}
	}
	T dequeue() {
		if (isEmpty()) exit(0);
		T itm = front->data;
		Node<T>* t = front;
		if (front == tail) {
			delete t;
			front = tail = nullptr;
		}
		else {
			front = front->next;
			delete t;
		}

		return itm;
	}
	//copy constructor
	Queue(const Queue& other) {
		if (other.isEmpty())
			front = tail = nullptr;
		else {
			front = new Node<T>(other.front->data);
			tail = front;
			Node <T>* w = other.front->next;
			while (w != nullptr) {
				tail->next = new Node<T>(w->data);
				w = w->next;
				tail = tail->next;
			}
		}
	}

	void testPrint()const {
		Node <T>* w = front;
		cout << "\nTestPrint:";
		while (w != nullptr) {
			cout << w->data << " ";
			w = w->next;
		}
	}
};