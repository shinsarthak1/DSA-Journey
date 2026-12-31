//
// Created by Sarthak Shinde on 31-12-2026.
//

#include <iostream>
using namespace std;
int main () {
    long long n;
    cin>>n;

    if (n==0) {
        cout<<0;
    }
    while (n!=0) {
        cout<<n%10;
        n/=10;
    }
    return 0;
}