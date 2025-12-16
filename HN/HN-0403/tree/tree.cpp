#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N=8e3+5;
int _,n,m,d;
int siz[N],dep[N];
vector<int> G[N];

void dfs(int cur){
    siz[cur]=1;
    for(int i:G[cur]){
        dep[i]=dep[cur]+1;
        d=max(d,dep[i]);
        dfs(i);
        siz[cur]+=siz[i];
    }
}
void solve(){
    d=0;
    for(int i=1;i<=n;i++)
        G[i].clear(),siz[i]=dep[i]=0;
    cin>>n>>m;
    for(int i=2,f;i<=n;i++)
        cin>>f,G[f].push_back(i);
    dfs(1);
    //cout<<d<<'\n';
    if(d==1)
        cout<<n+1<<'\n';
    else if(d==2){
        int mx=-1e18,ans=G[1].size();
        for(int i:G[1])
            mx=max(mx,siz[i]),ans+=siz[i];
        cout<<ans+mx+1<<'\n';
    }
    else{
        cout<<"0\n";
    }
}

signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>_;
    while(_--)
        solve();
    return 0;
}
