#include <bits/stdc++.h>
using namespace std;
vector<int> k[8005];
int f[8005],dep[8005];
bool t[8005];
int n,m,ans;
void dfs(int x){
    for(auto y:k[x]){
        dfs(y);t[x]=1;f[x]+=f[y];
    }
    return;
}
void solve(){
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        k[i].clear();f[i]=1;t[i]=0;
    }
    for(int i=2;i<=n;i++){
        int t;cin>>t;
        k[t].push_back(i);
    }
    dfs(1);
    int cnt=0,ans=0;
    for(auto y:k[1]){
        cnt=max(cnt,f[y]);
        ans+=(f[y]+t[y]);
    }
    cout<<ans+cnt+1<<endl;
    return;
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t;cin>>t;
    while(t--){
        solve();
    }
    return 0;
}
