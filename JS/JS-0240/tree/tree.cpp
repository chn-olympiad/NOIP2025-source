#include<algorithm>
#include<iostream>
#include<cstdio>
#include<vector>
// #include<bits/stdc++.h>
using namespace std;
using ll = long long int;
const int N = 8086;

// ll siz[N], bigson[N], ans;
// vector<int> t[N];
int n, m, p;
// void dfs(int u, int fa){
//     siz[u] = 1;
//     for(int v : t[u]){
//         if(v == fa) continue;
//         dfs(v, u);
//         siz[u] += siz[v];
//         bigson[u] = max(bigson[u], siz[v]);
//     }
//     if(siz[u] == 1);
// }
// void slove1(){
//     for(int i = 1; i <= n; i++){
//         t[i].clear();
//     }
//     ans = 0;
//     cin >> n >> m;
//     for(int i = 1; i <= n; i++){
//         cin >> p;
//         t[i].push_back(p);
//         t[p].push_back(i);
//     }
//     dfs(1, 0);
// }

void slove(){
    // vector<int> a;
    ll a[N];
    cin >> n >> m;
    for(int i = 1; i <= n ; i++){
        a[i] = 0;
    }
    for(int i = 1; i <= n-1; i++){
        cin >> p;
        a[p]++;
        // cout << i << endl;
        // if(p == )
    }
    ll ans = 0;
    for(int i = 2; i<= n; i++){
        ans += a[i];
    }
    // ans+1;
    cout << ans+a[1] << endl;
}
int T;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    
    cin >> T;
    while(T--){
        slove();
    }
    return 0;
}
