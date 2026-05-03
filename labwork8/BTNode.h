#pragma once

class BTNode
{
public:
	int data;
	BTNode* left;
	BTNode* right;
	BTNode(const int& d) :data(d), left(nullptr), right(nullptr) {}
};