#pragma once


enum DataStructure
{
	ARRAY = 1,
	LINKED_LIST
};

struct Node
{
	int data;
	Node* next;
};

Node* createNode(int data);
void insertEnd(Node*& head, Node*& tail, int data);
void insertEnd(Node*& head, Node*& tail, Node* insertNode);
void displayList(const Node* head);
void deleteList(Node*& head, Node*& tail);
void buildListFromArray(const int* array, int size, Node*& head, Node*& tail);
