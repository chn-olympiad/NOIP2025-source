#include <bits/stdc++.h>
using namespace std;
int n , m , mxdp;
long long ans;
int fa[8005] , siz[8005];
int init(vector<int>*g , int p , int dep){
    mxdp = max(mxdp , dep);
    if(!g[p].size()){
        siz[p] = 1;
        return 1;
    }
    int sum = 1;
    for(int i = 0 ; i < g[p].size() ; i++){
        sum += init(g , g[p][i] , dep + 1);
    }
    siz[p] = sum;
    return siz[p];
}
void dfs(vector<int>*g , int p , int dep){
    ans += siz[p];
    int mx = 0;
    for(int i = 0 ; i < g[p].size() ; i++){
        mx = max(mx , siz[g[p][i]]);
    }
    bool flag = 1;
    for(int i = 0 ; i < g[p].size() ; i++){
        if(siz[g[p][i]] == mx && flag){
            flag = 0;
            dfs(g , g[p][i] , dep + 1);
        }else{
            if(siz[g[p][i]] - dep - 1 < 0){
                continue;
            }
            ans += siz[g[p][i]] - dep - 1;
        }
    }
}
void solve(){
    vector<int> g[8005];
    ans = 0;mxdp = 0;
    cin >> n >> m;
    fa[1] = 1;
    for(int i = 2 ; i <= n ; i++){
        cin >> fa[i];
        g[fa[i]].push_back(i);
    }
    init(g , 1 , 1);
    dfs(g , 1 , 0);
    cout << ans << endl;
}
int main(){
    freopen("tree.in" , "r" , stdin);
    freopen("tree.out" , "w" , stdout);
    int t;
    cin >> t;
    while(t--){
        solve();
    }
    return 0;
}
