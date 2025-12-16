#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=80005;
int n,m,T,sz[N],ans;
bool d[N];
vector<int>a[N];
void dfs(int u,int p){
    int maxn=0,pos=0;
    for(int v:a[u]){
        dfs(v,u);
        if(sz[v]>maxn){
            pos=v;
            maxn=sz[v];
        }
    }
    d[pos]=1;
    if(a[u].size()!=0){
        for(int v:a[u]){
            sz[v]=maxn++;
        }
        sz[u]=maxn;
    }
}
void dfs1(int u,int p){
    int maxn=0;
    for(int v:a[u]){
        dfs1(v,u);
        if(sz[v]>maxn)maxn=sz[v];
    }
    if(a[u].size()==0)return;
    if(sz[u]==maxn+1){
        ans+=sz[u]+1;
    }
    else if(d[u]){
        ans+=maxn+2;
    }
    else{
        ans+=maxn+1;
    }
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>T;
    while(T--){
        ans=0;
        for(int i=1;i<=n;i++){
            sz[i]=0;
            d[i]=0;
            a[i].clear();
        }
        cin>>n>>m;
        for(int i=2;i<=n;i++){
            int u;
            cin>>u;
            a[u].push_back(i);
        }
        dfs(1,0);
        //for(int i=1;i<=n;i++)cout<<sz[i]<<" "<<d[i]<<endl;
        for(int i=1;i<=n;i++){
            if(a[i].size()==0&&sz[i]==0)ans++;
        }
        dfs1(1,0);
        cout<<ans<<endl;
    }
    return 0;
}
/*
1
5 2
1 1 2 2

1
7 2
1 1 3 3 3 2

9
13
*/
