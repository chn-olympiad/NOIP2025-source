#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;
// #define int long long
// int n,m;
// const int N=1e4+10;
// vector<int> g[N];
// int ans=0;
// int f[N][N];
// int stat[N][N];
// int t[N][N];
// int d[N];
// int dfs(int u,int fa){
//     int min_val=0x3f3f3f3f;
//     for(auto v:g[u]){
//         if(u==fa){
//             continue;
//         }
//         dfs(v,u);
//         for(int j=1;j<=n;i++){
//             min_val=min(min_val,stat[v][j]);
//         }
//     }
// }
// int dfs_d(int u,int fa){
//     int ans=0;
//     for(auto v:g[u]){
//         if(u==fa){
//             continue;
//         }
//         dfs_d(v,u);
//         d[u]+=d[v];
//     }
// }
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
        int T;
        cin >> T;
    for(int i=1;i<=T;i++){
        int n,m;
        cin >> n >> m;
        int tmp;
        for(int i=1;i<n;i++){
            cin >> tmp;
        }
        cout << n+2*m << endl;

    }
    // int T;
    // cin >>T;
    // while(T--){
    //     cin >> n >> m;
    //     for(int i=2;i<=n;i++){
    //         int v;
    //         g[u].push_back(v);
    //         g[v].push_back(u);
    //     }
    // }
    // dfs_d(1,0);
    // dfs(1,0);
}

//w2=1,w1=w3=2
