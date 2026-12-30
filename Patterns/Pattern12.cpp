//
// Created by Sarthak Shinde on 29-12-2026.


#include<iostream>
using namespace std;
int main() {
    int n;
    cin>>n;

    for (int i=1; i<=n; i++) {

        // Print Left numbers
        for (int j=1; j<=i; j++) {
            cout<<j;
        }

        // Print spaces
        for (int j=1; j<=2*(n-i); j++) {
            cout<<" ";
        }

        // Print Right numbers
        for (int j = i; j>=1; j--) {
            cout<<j;
        }
        cout<<endl;
    }
    return 0;
}