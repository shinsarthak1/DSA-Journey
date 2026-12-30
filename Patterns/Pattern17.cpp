//
// Created by Sarthak Shinde on 29-12-2026.
//
#include <iostream>
using namespace std;
int main() {
    int n;
    cin>>n;
    for (int i=0;i<n;i++) {
        // Print spaces
        for (int j=0;j<=n-i-1;j++) {
            cout<<" ";
        }

        // Print increasing alphabets
        for (char ch='A';ch<='A'+i;ch++) {
            cout<<ch;
        }

        // Print decreasing alphabets
        for (char ch='A'+i-2;ch>='A';ch--) {
            cout<<ch;
        }
        cout<<endl;
    }
    return 0;
}
