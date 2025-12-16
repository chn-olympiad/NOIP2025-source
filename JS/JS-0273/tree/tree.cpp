#include<bits/stdc++.h>
using namespace std;
#define int long long
int T,n,m;
int siz[8005],val[8005],p[8005],l[8005],r[8005];
vector<int>G[8005];
void dfs0(int u){
    siz[u]=1;l[u]=r[u]=0;
    for(int i=0;i<G[u].size();i++){
        int v=G[u][i];
        dfs0(v);
        siz[u]+=siz[v];
        r[u]=max(r[u],r[v]+1);
    }
    val[u]=r[u]+1;
}
bool cmp1(int x,int y){
    return siz[x]>siz[y];
}
bool cmp2(int x,int y){
    return val[x]<val[y];
}
int mx[8005];
void dfs1(int u){
    sort(G[u].begin(),G[u].end(),cmp1);
    for(int i=0;i<G[u].size();i++){
        int v=G[u][i];
        dfs1(v);
    }
    sort(G[u].begin(),G[u].end(),cmp2);
    mx[G[u].size()]=-1;
    for(int i=G[u].size()-1;i>=0;i--)mx[i]=max(mx[i+1],r[G[u][i]]);
    int MX=-1,MN=100000;
    // cout<<u<<":";
    for(int i=0;i<G[u].size();i++){
        int v=G[u][i],up=mx[i+1];
        // cout<<v;
        if(MN-1<=up)up=max(up,MX);
        int nup=up+siz[v]+1;
        int nv=0,tt=u;
        // cout<<","<<nup;
        // cout<<v<<"->"<<up+1<<" "<<nup<<endl;
        while(tt){
            if(r[tt]>=nup)break;
            nv+=nup-r[tt];
            nup++;
            tt=p[tt];
        }
        // cout<<"-"<<nv<<" ";
        if(nv>=val[v]){
            // cout<<u<<"->"<<v<<endl;
            // cout<<"**"<<endl;
            l[v]=up+1,r[v]=up+siz[v];
            tt=u,nup=up+siz[v]+1;
            while(tt){
                if(r[tt]>=nup)break;
                r[tt]=nup;nup++;
                tt=p[tt];
            }
        }
        MX=max(MX,r[v]),MN=min(MN,l[v]);
    }
    // cout<<endl;
    val[u]=0;
    for(int i=0;i<G[u].size();i++){
        int v=G[u][i];
        if(l[v]==0)val[u]+=val[v];
    }
    val[u]+=r[u]+1;
    // cout<<u<<":"<<val[u]<<" "<<r[u]<<endl;
}
void solve(){
    cin>>n>>m;
    for(int i=1;i<=n;i++)G[i].clear();
    for(int i=2;i<=n;i++)cin>>p[i],G[p[i]].push_back(i);
    dfs0(1);dfs1(1);
    // for(int i=1;i<=n;i++)cout<<r[i]<<" ";
    // cout<<endl;
    cout<<val[1]<<endl;
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin>>T;
    while(T--)solve();
}