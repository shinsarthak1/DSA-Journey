//
// Created by Sarthak Shinde on 31-12-2026.
//
#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    int positive = 0, negative = 0;
    int even = 0, odd = 0;

    for (int i = 0; i < n; i++) {
        int num;
        cin >> num;

        if (num > 0) {
            positive++;
        }
        else if (num < 0) {
            negative++;
        }

        if (num % 2 == 0) {
            even++;
        }
        else {
            odd++;
        }
    }

    cout << positive << endl;
    cout << negative << endl;
    cout << even << endl;
    cout << odd << endl;

    return 0;
}