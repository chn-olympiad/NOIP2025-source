#include<bits/stdc++.h>
using namespace std;
#define int long long
int t[20],ans,_,f[20],out,n,m;
vector<int> G[20];
void dfs(int x){
    f[x]=0;
    for(auto v:G[x])dfs(v),f[x]|=f[v];
    f[x]|=(1<<t[x]);
    for(int i=0;;i++)if((f[x]&(1<<i))==0){
        ans+=i;
        break;
    }
    return;
}
void sol(int x,int n){
    if(x==0){
        ans=0;
        dfs(1);
        out=max(out,ans);
        return;
    }
    for(int i=0;i<n;i++)t[x]=i,sol(x-1,n);
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    scanf("%lld",&_);
    while(_--){
        out=0;
        scanf("%lld%lld",&n,&m);
        for(int i=1;i<=n;i++)G[i].clear();
        for(int i=2,x;i<=n;i++)scanf("%lld",&x),G[x].push_back(i);
        sol(n,n);
        cout<<out<<endl;
    }
    return 0;
}
