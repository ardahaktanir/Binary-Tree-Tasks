#include "Queue.h"
#include "BTNode.h"
#include "BST.h"
void testQueue(Queue<int> tq) {
	cout << "Function with a call by value";
	while (!tq.isEmpty())
		cout << tq.dequeue() << " ";
	cout << "\n";
}
int main() {
	//TASK 1
	BST t1;
	t1.insert(9);
	t1.insert(4);
	t1.insert(15);
	t1.insert(3);
	t1.insert(7);

	//TASK 2
	t1.preOrder();
	t1.inorder();
	t1.postOrder();
	t1.levelOrder();

	//TASK 3
	cout << t1.numberOfNodes();
	cout <<t1.numberOfLeafNodes();
	cout << t1.numberOfOddNodes();
	cout << t1.height();

	return 0;
}