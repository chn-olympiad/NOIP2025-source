#include<bits/stdc++.h>
using namespace std;
const int N = 5009;
int n,m,p[N],a[N],siz[N],ans,res;
vector<int> G[N];
void solve(int u,int &k){
    for(auto v:G[u]){
        solve(v,siz[v]);
        siz[u]|=siz[v];
    }
    siz[u]|=(1<<a[u]);
    for(int i=0;i<n;i++){
        int tmp=(siz[u]>>i)&1;
        if(tmp)continue;
        res+=i;
        break;
    }
    ans=max(res,ans);
}
void dfs1(int x){
    if(x==n){
        res=0;
        memset(siz,0,sizeof siz);
        solve(1,siz[1]);
        return ;
    }
    for(int i=0;i<n;i++){
        a[x+1]=i;
        dfs1(x+1);
    }
}
signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T;
    cin>>T;
    while(T--){
        cin>>n>>m;
        for(int i=2;i<=n;i++){
            cin>>p[i];
            G[p[i]].push_back(i);
        }
        dfs1(0);
        cout<<ans<<endl;
        ans=0;
        for(int i=1;i<=n;i++)G[i].clear();
    }

    return 0;
}
