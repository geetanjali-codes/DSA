
#include <iostream>
using namespace std;

#define SIZE 5

int q[SIZE];
int front = -1, rear = -1;

bool isEmpty() {
    return front == -1;
}

bool isFull() {
    return (rear + 1) % SIZE == front;
}

void enqueue(int x) {
    if (isFull()) {
        cout << "Queue is Full\n";
    }
    else {
        if (front == -1)
            front = 0;

        rear = (rear + 1) % SIZE;
        q[rear] = x;

        cout << "Element inserted\n";
    }
}

void dequeue() {
    if (isEmpty()) {
        cout << "Queue is Empty\n";
    }
    else {
        cout << "Deleted: " << q[front] << endl;

        if (front == rear) {
            front = rear = -1;
        }
        else {
            front = (front + 1) % SIZE;
        }
    }
}

void peek() {
    if (isEmpty())
        cout << "Queue is Empty\n";
    else
        cout << "Front Element: " << q[front] << endl;
}

void display() {
    if (isEmpty()) {
        cout << "Queue is Empty\n";
    }
    else {
        int i = front;

        while (true) {
            cout << q[i] << " ";

            if (i == rear)
                break;

            i = (i + 1) % SIZE;
        }
        cout << endl;
    }
}

int main() {
    int ch, x;

    do {
        cout << "\n1.Enqueue\n2.Dequeue\n3.isEmpty";
        cout << "\n4.isFull\n5.Display\n6.Peek\n7.Exit";
        cout << "\nEnter choice: ";
        cin >> ch;

        switch(ch) {
            case 1:
                cout << "Enter element: ";
                cin >> x;
                enqueue(x);
                break;

            case 2:
                dequeue();
                break;

            case 3:
                cout << (isEmpty() ? "Yes, Empty" : "Not Empty") << endl;
                break;

            case 4:
                cout << (isFull() ? "Yes, Full" : "Not Full") << endl;
                break;

            case 5:
                display();
                break;

            case 6:
                peek();
                break;

            case 7:
                cout << "Exiting...";
                break;

            default:
                cout << "Invalid Choice\n";
        }
    } while(ch != 7);

    return 0;
}
