#pragma once

struct Node {
    int data;
    Node* next;
};

void appendNode(Node*& head, int value, Node* curr = nullptr);
void printList(Node* head, Node* curr = nullptr, bool isFirst = true);
bool containsElement(Node* head, int value, Node* curr = nullptr, bool isFirst = true);
bool isSubset(Node* headL1, Node* headL2, Node* curr = nullptr, bool isFirst = true);
void freeList(Node*& head, Node* curr = nullptr);

