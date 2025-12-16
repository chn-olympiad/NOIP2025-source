#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int mod=998244353,N=8005;
int c,T,n,m,p[N],val[N],ans;
vector<int>g[N],e[N];
void calcdfs(int rt,int u,int fa){
    e[rt].push_back(val[u]);
    for(int j=0;j<g[u].size();j++){
        int v=g[u][j];
        if(v==fa||v==p[rt])continue;
        calcdfs(rt,v,u);
    }
}
int calc(int u,int fa){
    int ret=0;
    for(int j=0;j<g[u].size();j++){
        int v=g[u][j];
        if(v==fa)continue;
        ret+=calc(v,u);
    }
    calcdfs(u,u,fa);
    sort(e[u].begin(),e[u].end());
    if(e[u][0]==1)return ret;
    for(int j=1;j<e[u].size();j++){
        if(e[u][j]-e[u][j-1]>=2){
            ret+=e[u][j-1]+1;
        }
    }
    return ret;
}
void color(int u){
    if(u==n+1)ans=max(ans,calc(1,1));
    else{
        for(int i=0;i<=n;i++){
            val[u]=i;
            color(u+1);
        }
    }
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>T;
    while(T--){
        cin>>n>>m;
        for(int i=2;i<=n;i++){
            cin>>p[i];
            g[p[i]].push_back(i);
            g[i].push_back(p[i]);
        }
        memset(val,-1,sizeof(val));
        color(1);
        cout<<ans<<"\n";
    }
    return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/
