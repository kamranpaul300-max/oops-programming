/*
  Name: <Your Name>
  Enrolment No: <Your Enrolment Number>
  Question: E3 - Linear search
  Date: 22-12-2026
*/
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cout << "Enter N: ";
    cin >> n;
    if (n < 0) return 1;
    vector<int> values(n);
    cout << "Enter elements: ";
    for (int i = 0; i < n; i++) cin >> values[i];
    int key, index = -1;
    cout << "Enter key: ";
    cin >> key;
    for (int i = 0; i < n; i++) {
        if (values[i] == key) {
            index = i;
            break;
        }
    }
    if (index >= 0) cout << key << " found at index " << index << endl;
    else cout << "Not found" << endl;
    return 0;
}
