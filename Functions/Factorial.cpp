//
// Created by Sarthak Shinde on 02-01-2027.
//

#include <iostream>
using namespace std;
int factorial(int n) {
    int answer = 1;
    for (int i = 1; i <= n; i++) {
        answer *=  i;
    }
    return answer;
}

int main() {
    int n;
    cin >> n;
    cout << factorial(n);
    return 0;
}