#include<bits/stdc++.h>
using namespace std;
const int N=8010;
int n,m,res,ans,son;
vector<int> v[N];
int col[N],c[N],siz[N];
void dfs1(int x){
    int mask=(1<<c[x]);
    for(auto y:v[x]){
        dfs1(y);
        mask|=col[y];
    }
    col[x]=mask;
    for(int i=0;i<=n;i++) if(!(col[x]&(1<<i))) {res+=i;break;}
}
void dfs(int now){
    if(now==n+1){
        res=0;
        for(int i=1;i<=n;i++) col[i]=0;
        dfs1(1);
        ans=max(ans,res);
        return ;
    }
    for(int i=0;i<n;i++){
        c[now]=i;
        dfs(now+1);
    }
}
void dfs2(int x,int d){
    siz[x]=1;
    if(d==1){
        for(auto y:v[x]){
            dfs2(y,2);
            siz[x]+=siz[y];
        }
        if(siz[x]==1) ans++;
        else ans+=siz[x]+1;
        return ;
    }
    if(d==0){
        int maxx=0;
        for(auto y:v[x]){
            //son++;
            dfs2(y,1);
            siz[x]+=siz[y];
            maxx=max(maxx,siz[y]);
        }
        ans+=maxx+1;
        return ;
    }
}
void solve(){
    cin>>n>>m;
    for(int i=1;i<=n;i++) v[i].clear();
    for(int i=2;i<=n;i++){
        int x;cin>>x;
        v[x].push_back(i);
    }
    if(n<=7){
        dfs(1);
        cout<<ans<<'\n';
        return ;
    }
    if(m<=2){
        ans=0;son=0;
        dfs2(1,0);
        //cout<<son<<'\n';
        cout<<ans<<'\n';
        return ;
    }
}
signed main(){
    freopen("tree.in","r",stdin);freopen("tree.out","w",stdout);
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    int T;cin>>T;while(T--) solve();
    
}