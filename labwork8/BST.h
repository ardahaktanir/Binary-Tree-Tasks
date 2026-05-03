#pragma once
#include "BTNode.h"
#include <iostream>
#include "Node.h"
using namespace std;
class BST {
	BTNode* root;
public:
	BST() :root(nullptr) {}
	void insert(int key) {
		root = insert(root, key);
	}
private:
	BTNode* insert(BTNode* r, int key) {
		if (r == nullptr) return new BTNode(key);
		if (key > r->data)
			r->right = insert(r->right, key);
		else
			r->left = insert(r->left, key);
		return r;
	}
//inOrder search
public:
	void inorder()const {
		cout << "\nInorder:";

		inorder(root);
	}
private:
	void inorder(BTNode* r)const {
		if (r == nullptr)return;
		inorder(r->left);
		cout << r->data << " ";
		inorder(r->right);

	}
//postOrder search
public:
	void postOrder()const {
		cout << "\nPostorder:";
		postOrder(root);
	}
private:
	void postOrder(BTNode* r)const {
		if (r == nullptr)return;
		postOrder(r->left);
		postOrder(r->right);
		cout << r->data << " ";
	}
//LevelOrder search
public:
	void levelOrder()const {
		Queue<BTNode*> q;
		cout << "\nLevel Order:";
		if (root == nullptr)return;

		q.enqueue(root);
		while (!q.isEmpty()) {
			BTNode* t = q.dequeue();
			cout << t->data << " ";
			if (t->left != nullptr)q.enqueue(t->left);
			if (t->right != nullptr)q.enqueue(t->right);
		}
	}
//preOrder search
public:
	void preOrder() const {
		cout << "\nPreorder:";
		preOrder(root);
	}
private:
	void preOrder(BTNode* r) const {
		if (r == nullptr) return;
		cout << r->data << " ";
		preOrder(r->left);
		preOrder(r->right);
	}

public:
	int cntNodesAtLevel(int lev)const {
		if (lev < 0) return -1;
		else return cntNodesAtLevel(root, lev);
	}
private:
	int cntNodesAtLevel(BTNode* r, int lev)const {
		if (r == nullptr) return 0;
		if (lev == 1) return 1;

		return  cntNodesAtLevel(r->left, lev - 1) + cntNodesAtLevel(r->right, lev - 1);
	}
private:
	BTNode* mirrorTree(BTNode* root) {
		if (root == nullptr) return nullptr;

		BTNode* leftMirror = mirrorTree(root->left);
		BTNode* rightMirror = mirrorTree(root->right);

		root->left = rightMirror;
		root->right = leftMirror;

		return root;
	}
public:
	void mirrorTree() {
		root = mirrorTree(root);
	}
public:
	int cntNodesAtLevelIterativeIncomplete(int lev)const {
		if (lev < 0) return -1;

		Queue<BTNode*> q;
		cout << "\nLevel Order:";
		if (root == nullptr)return 0;
		q.enqueue(root);
		while (!q.isEmpty()) {
			BTNode* t = q.dequeue();
			cout << t->data << " ";
			if (t->left != nullptr)q.enqueue(t->left);
			if (t->right != nullptr)q.enqueue(t->right);

		}
	}
//a)
public:
	int numberOfNodes() const {
		cout << "\nNumber of Nodes: ";
		return numberOfNodes(root);
	}
private:
	int numberOfNodes(BTNode* r) const {
		if (r == nullptr) return 0;

		return 1 + numberOfNodes(r->left) + numberOfNodes(r->right);
	}
//b)
public:
	int numberOfLeafNodes() const {
		cout << "\nNumber of leaf nodes: ";
		return numberOfLeafNodes(root);
	}
private:
	int numberOfLeafNodes(BTNode* r) const {
		if (r == nullptr) return 0;

		if (r->left == nullptr && r->right == nullptr) return 1;

		return numberOfLeafNodes(r->left) + numberOfLeafNodes(r->right);
	}
//c)
public:
	int numberOfOddNodes() const {
		cout << "\nNumber of odd nodes: ";
		return numberOfOddNodes(root);
	}
private:
	int numberOfOddNodes(BTNode* r) const {
		int count = 0;
		if (r == nullptr) return 0;

		if (r->data % 2 == 1) count++;

		return count + numberOfOddNodes(r->left) + numberOfOddNodes(r->right);
	}
//d)
public:
	int height() const {
		cout << "\nheight: ";
		return height(root);
	}
private:
	int height(BTNode* r) const {
		if (r == nullptr) return -1;

		int leftHeight = height(r->left);
		int rightHeight = height(r->right);

		return 1 + max(leftHeight, rightHeight);
	}
};