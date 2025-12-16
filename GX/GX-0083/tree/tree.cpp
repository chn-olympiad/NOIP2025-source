#include <bits/stdc++.h>
using namespace std;
int n, m;
int main(){
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    int ans = 0;
    cin >> n >> m;
    for(int i = 1; i <= n; i++) ans += i;
    ans += (n - (m + 1));
    cout << ans;
    return 0;
}