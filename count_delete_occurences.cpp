
#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

int main() {
    Node* head = NULL;
    Node* tail = NULL;

    int n, x, key, count = 0;

    cout << "Enter number of nodes: ";
    cin >> n;

    cout << "Enter elements: ";

    for (int i = 0; i < n; i++) {
        cin >> x;

        Node* ptr = new Node;
        ptr->data = x;
        ptr->next = NULL;

        if (head == NULL) {
            head = tail = ptr;
        }
        else {
            tail->next = ptr;
            tail = ptr;
        }
    }

    cout << "Enter key: ";
    cin >> key;

    Node* temp = head;
    Node* prev = NULL;

    while (temp != NULL) {

        if (temp->data == key) {
            count++;

            Node* ptr = temp;

            if (prev == NULL) {
                head = temp->next;
                temp = head;
            }
            else {
                prev->next = temp->next;
                temp = temp->next;
            }

            delete ptr;
        }
        else {
            prev = temp;
            temp = temp->next;
        }
    }

    cout << "Count: " << count << endl;

    cout << "Updated List: ";

    temp = head;

    while (temp != NULL) {
        cout << temp->data << " -> ";
        temp = temp->next;
    }

    cout << "NULL";

    return 0;
}
