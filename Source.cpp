#include "Header.h"
#include <iostream>

void appendNode(Node*& head, int value, Node* curr) {
    if (!head) {
        head = new Node{ value, nullptr };
        head->next = head;
        return;
    }
    if (!curr) curr = head;
    if (curr->next == head) {
        curr->next = new Node{ value, head };
        return;
    }
    appendNode(head, value, curr->next);
}

void printList(Node* head, Node* curr, bool isFirst) {
    if (!head) {
        std::cout << std::endl;
        return;
    }
    if (!curr) curr = head;
    if (!isFirst && curr == head) {
        std::cout << std::endl;
        return;
    }
    std::cout << curr->data << " ";
    printList(head, curr->next, false);
}

bool containsElement(Node* head, int value, Node* curr, bool isFirst) {
    if (!head) return false;
    if (!curr) curr = head;
    if (!isFirst && curr == head) return false;
    if (curr->data == value) return true;
    return containsElement(head, value, curr->next, false);
}

bool isSubset(Node* headL1, Node* headL2, Node* curr, bool isFirst) {
    if (!headL1) return true;
    if (!headL2) return false;
    if (!curr) curr = headL1;
    if (!isFirst && curr == headL1) return true;
    if (!containsElement(headL2, curr->data)) return false;
    return isSubset(headL1, headL2, curr->next, false);
}

void freeList(Node*& head, Node* curr) {
    if (!head) return;
    if (!curr) curr = head;
    if (curr->next != head) {
        freeList(head, curr->next);
    }
    delete curr;
    if (curr == head) head = nullptr;
}