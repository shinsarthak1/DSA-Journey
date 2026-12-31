//
// Created by Sarthak Shinde on 31-12-2026.
//

#include <iostream>
using namespace std;
int main () {
    long long n;
    cin>>n;

    long long original = n;
    long long reverse = 0;

    while (n != 0) {
        reverse = reverse*10 + n%10;
        n /= 10;
    }

    if (original == reverse) {
        cout<<"YES";
    } else {
        cout<<"NO";
    }
    return 0;
}