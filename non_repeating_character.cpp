
#include <iostream>
#include <queue>
using namespace std;

int main() {
    string s;
    queue<char> q;
    int freq[256] = {0};

    cout << "Enter string: ";
    getline(cin, s);

    cout << "Output: ";

    for (int i = 0; i < s.length(); i++) {

        char ch = s[i];

        freq[(unsigned char)ch]++;
        q.push(ch);

        while (!q.empty() &&
               freq[(unsigned char)q.front()] > 1) {
            q.pop();
        }

        if (q.empty())
            cout << -1 << " ";
        else
            cout << q.front() << " ";
    }

    return 0;
}
