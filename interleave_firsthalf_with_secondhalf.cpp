
#include <iostream>
#include <queue>
using namespace std;

int main() {
    queue<int> q;
    queue<int> first;
    queue<int> result;

    int n, x;

    cout << "Enter number of elements: ";
    cin >> n;

    cout << "Enter elements: ";
    for (int i = 0; i < n; i++) {
        cin >> x;
        q.push(x);
    }

    if (n % 2 != 0) {
        cout << "Enter even number of elements";
        return 0;
    }

    int half = n / 2;

    for (int i = 0; i < half; i++) {
        first.push(q.front());
        q.pop();
    }

    while (!first.empty()) {
        result.push(first.front());
        first.pop();

        result.push(q.front());
        q.pop();
    }

    cout << "Interleaved Queue: ";

    while (!result.empty()) {
        cout << result.front() << " ";
        result.pop();
    }

    return 0;
}
