//
// Created by Sarthak Shinde on 31-12-2026.

#include <iostream>
using namespace std;
int main () {
    int N;
    cin>>N;

    long long fact = 1;
    for (int i=1;i<=N;i++) {
        fact *= i;
    }
    cout<<fact;
    return 0;
}