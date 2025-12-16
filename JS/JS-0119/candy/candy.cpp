#include <bits/stdc++.h>
#define int long long
#define lc idx >> 1
#define rc idx >> 1 | 1
using namespace std;
int m, n;
int x[200000], y[200000];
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

signed main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin >> n >> m;
    int min2 = 4000000000;
    for(int i = 1; i <= n; i++){
        cin >> x[i] >> y[i];
        min2 = min(min2 , x[i] +y[i]);
    }
    sort(x+1, x+n+1);
    for(int i = 1; i <= n; i++){
        x[i] += x[i-1];
    }
    int res = -1;
    for(int i = 0; i <= n; i++){
        res = max(res, (m-x[i])/min2*2+i);
    }
    cout << res << "\n";
    return 0;
}