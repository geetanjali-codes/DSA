
#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

Node* head = NULL;

void insertBegin(int x) {
    Node* ptr = new Node;
    ptr->data = x;
    ptr->next = head;
    head = ptr;
}

void insertEnd(int x) {
    Node* ptr = new Node;
    ptr->data = x;
    ptr->next = NULL;

    if (head == NULL) {
        head = ptr;
        return;
    }

    Node* temp = head;

    while (temp->next != NULL)
        temp = temp->next;

    temp->next = ptr;
}

void insertBefore(int key, int x) {
    if (head == NULL) {
        cout << "List is Empty\n";
        return;
    }

    if (head->data == key) {
        insertBegin(x);
        return;
    }

    Node* temp = head;

    while (temp->next != NULL &&
           temp->next->data != key) {
        temp = temp->next;
    }

    if (temp->next == NULL) {
        cout << "Node not found\n";
        return;
    }

    Node* ptr = new Node;
    ptr->data = x;
    ptr->next = temp->next;
    temp->next = ptr;
}

void insertAfter(int key, int x) {
    Node* temp = head;

    while (temp != NULL && temp->data != key)
        temp = temp->next;

    if (temp == NULL) {
        cout << "Node not found\n";
        return;
    }

    Node* ptr = new Node;
    ptr->data = x;
    ptr->next = temp->next;
    temp->next = ptr;
}

void deleteBegin() {
    if (head == NULL) {
        cout << "List is Empty\n";
        return;
    }

    Node* ptr = head;
    head = head->next;
    delete ptr;
}

void deleteEnd() {
    if (head == NULL) {
        cout << "List is Empty\n";
        return;
    }

    if (head->next == NULL) {
        delete head;
        head = NULL;
        return;
    }

    Node* temp = head;

    while (temp->next->next != NULL)
        temp = temp->next;

    delete temp->next;
    temp->next = NULL;
}

void deleteSpecific(int key) {
    if (head == NULL) {
        cout << "List is Empty\n";
        return;
    }

    if (head->data == key) {
        deleteBegin();
        return;
    }

    Node* temp = head;

    while (temp->next != NULL &&
           temp->next->data != key) {
        temp = temp->next;
    }

    if (temp->next == NULL) {
        cout << "Node not found\n";
        return;
    }

    Node* ptr = temp->next;
    temp->next = ptr->next;
    delete ptr;
}

void search(int key) {
    Node* temp = head;
    int pos = 1;

    while (temp != NULL) {
        if (temp->data == key) {
            cout << "Found at position: " << pos << endl;
            return;
        }

        temp = temp->next;
        pos++;
    }

    cout << "Node not found\n";
}

void display() {
    if (head == NULL) {
        cout << "List is Empty\n";
        return;
    }

    Node* temp = head;

    while (temp != NULL) {
        cout << temp->data << " -> ";
        temp = temp->next;
    }

    cout << "NULL\n";
}

int main() {
    int ch, x, key;

    do {
        cout << "\n--- SINGLY LINKED LIST ---";
        cout << "\n1. Insert Beginning";
        cout << "\n2. Insert End";
        cout << "\n3. Insert Before";
        cout << "\n4. Insert After";
        cout << "\n5. Delete Beginning";
        cout << "\n6. Delete End";
        cout << "\n7. Delete Specific Node";
        cout << "\n8. Search";
        cout << "\n9. Display";
        cout << "\n10. Exit";

        cout << "\nEnter choice: ";
        cin >> ch;

        switch(ch) {
            case 1:
                cout << "Enter value: ";
                cin >> x;
                insertBegin(x);
                break;

            case 2:
                cout << "Enter value: ";
                cin >> x;
                insertEnd(x);
                break;

            case 3:
                cout << "Enter existing node value: ";
                cin >> key;
                cout << "Enter new value: ";
                cin >> x;
                insertBefore(key, x);
                break;

            case 4:
                cout << "Enter existing node value: ";
                cin >> key;
                cout << "Enter new value: ";
                cin >> x;
                insertAfter(key, x);
                break;

            case 5:
                deleteBegin();
                break;

            case 6:
                deleteEnd();
                break;

            case 7:
                cout << "Enter value to delete: ";
                cin >> key;
                deleteSpecific(key);
                break;

            case 8:
                cout << "Enter value to search: ";
                cin >> key;
                search(key);
                break;

            case 9:
                display();
                break;

            case 10:
                cout << "Exiting...";
                break;

            default:
                cout << "Invalid Choice\n";
        }

    } while(ch != 10);

    return 0;
}
