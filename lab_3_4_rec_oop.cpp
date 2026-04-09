#include <iostream>
#include "Header.h"

int main() {
    Node* L1 = nullptr;
    Node* L2 = nullptr;

    appendNode(L1, 3);
    appendNode(L1, 1);
    appendNode(L1, 5);

    appendNode(L2, 1);
    appendNode(L2, 9);
    appendNode(L2, 3);
    appendNode(L2, 5);
    appendNode(L2, 7);

    std::cout << "L1: ";
    printList(L1);

    std::cout << "L2: ";
    printList(L2);

    if (isSubset(L1, L2)) {
        std::cout << "True\n";
    }
    else {
        std::cout << "False\n";
    }

    freeList(L1);
    freeList(L2);

    return 0;
}