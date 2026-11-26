
#include <iostream>

struct Node {
    int value;
    Node* next;
};

int main() {
    Node* head = nullptr;
    Node* tail = nullptr;
    int length = 0;

    for (int v = 1; v <= 3; ++v) {
        Node* new_node = new Node;
        new_node->value = v;
        new_node->next = nullptr;

        if (head == nullptr) {
            head = new_node;
            tail = new_node;
        } else {
            tail->next = new_node;
            tail = new_node;
        }

        length++;
    }

    for (Node* n = head; n != nullptr; n = n->next) {
        std::cout << n->value << ' ';
    }

    std::cout << '\n' << length << '\n';

    while (head != nullptr) {
        Node* next = head->next;
        delete head;
        head = next;
    }
}

