#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int maxn=8e3+5;
int T,fa[maxn];
ll n,m,sz[maxn],dp[maxn];
vector<int> t[maxn];
void dfs(int x,int fa){
    sz[x]=1;
    for(int i:t[x]){
        if(i==fa) continue;
        dfs(i,x);
        sz[x]+=sz[i];
    }
}
void solve(){
    cin>>n>>m;
    for(int i=1;i<=n;i++) t[i].clear();
    for(int i=2;i<=n;i++){
        cin>>fa[i];
        t[fa[i]].push_back(i);
        t[i].push_back(fa[i]);
    }
    ll maxx=0ll,maxm=0ll;
    dfs(1,0);
    for(int i:t[1]){
        maxm=max(maxm,sz[i]);
        if(sz[i]==1ll) maxx+=sz[i];
        else maxx+=sz[i]+1;
    }
    cout<<maxx+maxm+1<<"\n";
    return;
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin>>T;
    while(T--) solve();
    return 0;
}