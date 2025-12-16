/*
g++ A.cpp -o A -O2 -std=c++14 -static -pedantic -Wall
*/

#include <bits/stdc++.h>
using namespace std;
int main(){
    freopen(".in", "w", stdout);
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    int t = 5;
    cout << t << endl;
    while (t--){
        int n = 360, m = 359;
        cout << n << " " << m << endl;
        for (int i = 2; i <= n; ++i)cout << i / 2 << " ";
        cout << endl;
    }
    return 0;
}
