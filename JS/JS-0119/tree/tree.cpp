#include <bits/stdc++.h>
#define int long long
#define lc idx >> 1
#define rc idx >> 1 | 1
using namespace std;

int ksm(int a, int x){
    if(x == 0){
        return 1;
    }
    if(x == 1){
        return a;
    }
    int res = 1;
    if(x % 2 == 1){
        res *= a;
    }
    int cur = ksm(a, x >> 1);
    return res * cur * cur;
}

int t;
int n, m, fa[9000];

void solve(){
    cin >> n >> m;
    for(int i = 1; i <= n; i++){
        cin >> fa[i];
    }
    cout << (n*2-1) << endl;
}

signed main(){
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    while(t--){
        solve();
    }
    return 0;
}