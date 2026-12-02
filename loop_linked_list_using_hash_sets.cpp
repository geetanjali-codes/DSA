
#include <iostream>
#include <unordered_set>
using namespace std;

struct Node {
    int data;
    Node* next;
};

bool detectLoop(Node* head) {
    unordered_set<Node*> s;

    Node* ptr = head;

    while (ptr != NULL) {
        if (s.find(ptr) != s.end()) {
            return true;
        }

        s.insert(ptr);
        ptr = ptr->next;
    }

    return false;
}

int main() {
    Node* head = new Node{1, NULL};
    Node* second = new Node{2, NULL};
    Node* third = new Node{3, NULL};
    Node* fourth = new Node{4, NULL};

    head->next = second;
    second->next = third;
    third->next = fourth;

    // Creating loop: 4 points back to 2
    fourth->next = second;

    if (detectLoop(head)) {
        cout << "true - Loop exists";
    }
    else {
        cout << "false - No loop";
    }

    return 0;
}
