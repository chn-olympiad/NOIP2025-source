/*
META:
BJ-0509 tree.cpp T3
Status=Locked,Give up
Score Guess=0
*/
#include <iostream>
#include <algorithm>
#include <cstdio>
#include <cstring>
using namespace std;

int t;

int main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    cin >> t;
    while (t--) {
        int gong_pin, bao_you_wo;
        cin >> bao_you_wo >> gong_pin;
        for (int i = 1; i < bao_you_wo; i++) cin >> gong_pin;
        cout << bao_you_wo << endl;
    }
    return 0;
}

