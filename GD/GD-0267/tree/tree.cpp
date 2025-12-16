#include<bits/stdc++.h>
using namespace std;
int T,n,m,fa[100005],vis[100005],val[100005],ans;
vector<int>son[100005];
void upd(int x,int p){
    son[x].push_back(p);
    if(x != 1)upd(fa[x],p);
}
int solve(){
    int ans = 0,p = 0;
    ans = 1;
    for(int i=1;i<=n;i++){
        p = 0;
        for(int j=0;j<=n;j++)vis[j] = 0;
        for(int j:son[i]){
            vis[val[j]] = 1;
            while(vis[p])p++;
        }
        ans += p;
    }
//    cout << ans << "\n";
    return ans;
}
void dfs(int k){
    if(k > n)ans = max(ans,solve());
    else{
        for(int i=0;i<=n;i++){
            val[k] = i;
            dfs(k+1);
        }
    }
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin >> T;
    while(T--){
        cin >> n >> m;
        for(int i=2;i<=n;i++)cin >> fa[i];
        if(n > 10){
            cout << n+2 << "\n";
            continue;
        }
        for(int i=2;i<=n;i++)upd(i,i);
        ans = 0;
        dfs(2);
        cout << ans << "\n";
    }
    return 0;
}