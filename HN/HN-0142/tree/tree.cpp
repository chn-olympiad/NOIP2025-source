#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1005;
int n,m,f[N],ans,a[N],b[N],fl;
vector<int>mp[N];
void dfs1(int x){
    for(auto y:mp[x])dfs1(y);
    b[a[x]]=1;
}
int Mex(int x){
    for(int i=0;i<=n;i++)b[i]=0;
    dfs1(x);
    for(int i=0;i<=n;i++)if(!b[i])return i;
    return 0;
}
void ck(){
    int res=0;
    for(int i=1;i<=n;i++)res+=Mex(i);
    ans=max(ans,res);
}
void dfs(int x){
    if(x==n+1){ck();return;}
    for(int i=0;i<n;i++)a[x]=i,dfs(x+1);
}
void sv(){
    cin>>n>>m,f[1]=fl=1,ans=n+1;
    for(int i=1;i<=n;i++)mp[i].clear();
    for(int i=2;i<=n;i++){
        cin>>f[i];
        if(f[i]!=1)fl=0;
        mp[f[i]].push_back(i);
    }
    if(fl){
        cout<<ans<<'\n';
        return;
    }
    dfs(1);
    cout<<ans<<'\n';
}
signed main(){
    ios::sync_with_stdio(false);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T;cin>>T;while(T--)sv();
    return 0;
}