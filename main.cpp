#include <iostream>
using namespace std;

struct Node
{
	int value;
	Node *next;
};

// Inserts a new node with the given value at the front of the list.
// Returns a pointer to the new head.
Node *push_front(Node *head, int value)
{
	Node *node = new Node;
	node->value = value;
	node->next = head;
	return node;
}

// Removes the first node in the list and returns the new head.
// If the list is empty, returns nullptr.
Node *remove_head(Node *head)
{
	if (head == nullptr)
	{
		return nullptr;
	}
	Node *oldHead = head;
	head = head->next;
	delete oldHead;
	return head;
}

// Prints every value in the list on one line, separated by spaces.
void print_list(Node *head)
{
	for (Node *cur = head; cur != nullptr; cur = cur->next)
	{
		cout << cur->value << " ";
	}
	cout << endl;
}

// part 2
int count_nodes(Node *head)
{
	if (head == nullptr)
	{
		return 0;
	}
	int count = 0;
	Node *currentNode = head;
	while (currentNode != nullptr)
	{
		count++;
		currentNode = currentNode->next;
	}
	return count;
}

// part 4
bool contains(Node *head, int target)
{
	cout << "Contains " << target << "? ";
	if (head == nullptr)
	{
		cout << "false" << endl;
		return false;
	}
	Node *currentNode = head;
	while (currentNode != nullptr)
	{
		if (currentNode->value == target)
		{
			cout << "true" << endl;
			return true;
		}
		currentNode = currentNode->next;
	}
	cout << "false" << endl;
	return false;
}

int main()
{
	Node *head = nullptr;

	// part 1
	head = push_front(head, 50);
	head = push_front(head, 40);
	head = push_front(head, 30);
	head = push_front(head, 20);
	head = push_front(head, 10);

	print_list(head);

	// part 2
	int numNodes = count_nodes(head);
	cout << "Count: " << numNodes << endl;

	// part 3
	head = remove_head(head);
	print_list(head);

	head = remove_head(head);
	print_list(head);

	int updatedNumNodes = count_nodes(head);
	cout << "Count: " << updatedNumNodes << endl;

	// part 4
	contains(head, 40);
	contains(head, 99);

	return 0;
}