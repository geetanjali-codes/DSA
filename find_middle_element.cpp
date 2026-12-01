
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

    Node* slow = head;
    Node* fast = head;

    while (fast != NULL && fast->next != NULL) {
        slow = slow->next;
        fast = fast->next->next;
    }

    if (slow != NULL)
        cout << "Middle Element: " << slow->data;

    return 0;
}
