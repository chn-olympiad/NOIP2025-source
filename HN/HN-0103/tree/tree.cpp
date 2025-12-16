#include<bits/stdc++.h>
using namespace std;
const int N=370;
int t,n,m,ans,mex,sum,res[N][N],siz[N],cnt;
vector<int>e[N];
void dfs(int d,int nw){
    if(nw==e[d].size()){
        res[d][mex]=max(res[d][mex],sum+mex);
        return;
    }
    mex+=siz[e[d][nw]];
    cnt+=siz[e[d][nw]];
    dfs(d,nw+1);
    mex-=siz[e[d][nw]];
    cnt-=siz[e[d][nw]];
    for(int i=1;i<=n;i++){
        if(!res[e[d][nw]][i])continue;
        int mmex=mex;
        sum+=res[e[d][nw]][i];
        mex=max(mex,i+cnt+1);
        dfs(d,nw+1);
        mex=mmex;
        sum-=res[e[d][nw]][i];
    }
}
void solve1(int nw){
    siz[nw]=1;
    cnt=0;
    for(int i=1;i<=n;i++){
        res[nw][i]=0;
    }
    for(auto i:e[nw]){
        solve1(i);
        siz[nw]+=siz[i];
    }
    mex=1;
    sum=0;
    dfs(nw,0);
}
void solve(){
    ans=0;
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        e[i].clear();
    }
    for(int i=2;i<=n;i++){
        int p;
        cin>>p;
        e[p].push_back(i);
    }
    solve1(1);
    for(int i=1;i<=n;i++){
        ans=max(ans,res[1][i]);
    }
    cout<<ans<<endl;
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>t;
    while(t--)solve();
    return 0;
}