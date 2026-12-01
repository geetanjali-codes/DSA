
#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

int main() {
    Node* head = NULL;
    Node* tail = NULL;

    int n, x;

    cout << "Enter number of nodes: ";
    cin >> n;

    cout << "Enter elements: ";

    for (int i = 0; i < n; i++) {
        cin >> x;

        Node* ptr = new Node;
        ptr->data = x;
        ptr->next = NULL;

        if (head == NULL)
            head = tail = ptr;
        else {
            tail->next = ptr;
            tail = ptr;
        }
    }

    Node* prev = NULL;
    Node* ptr = head;
    Node* next = NULL;

    while (ptr != NULL) {

        next = ptr->next;

        ptr->next = prev;

        prev = ptr;

        ptr = next;
    }

    head = prev;

    cout << "Reversed List: ";

    ptr = head;

    while (ptr != NULL) {
        cout << ptr->data << " -> ";
        ptr = ptr->next;
    }

    cout << "NULL";

    return 0;
}
