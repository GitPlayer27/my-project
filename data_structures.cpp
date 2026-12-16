
#include <iostream>
#include "data_structures.h"


Node* createNode(int data)
{
	Node* temp = new Node;
	temp->data = data;
	temp->next = nullptr;
	return temp;
}
void insertEnd(Node*& head, Node*& tail, int data)
{
	Node* newNode = createNode(data);

	if (head == nullptr)
	{
		head = tail = newNode;
		return;
	}

	tail->next = newNode;
	tail = newNode;

	return;
}

void insertEnd(Node*& head, Node*& tail, Node* insertNode)
{
	if (insertNode == nullptr)
		return;

	insertNode->next = nullptr;

	if (head == nullptr)
	{
		head = tail = insertNode;
		return;
	}

	tail->next = insertNode;
	tail = insertNode;
	return;
}

void displayList(const Node* head)
{
	const Node* temp = head;
	while (temp != nullptr)
	{
		std::cout << temp->data << "-> ";
		temp = temp->next;
	}
	std::cout << "NULL" << std::endl;
	return;
}
void deleteList(Node*& head, Node*& tail)
{
	Node* temp;
	while (head != nullptr)
	{
		temp = head;
		head = head->next;
		delete temp;
	}
	tail = nullptr;
	return;
}

void buildListFromArray(const int* array, int size, Node*& head, Node*& tail)
{
	deleteList(head, tail);

	for (int i = 0; i < size; i++)
	{
		insertEnd(head, tail, array[i]);
	}
}
