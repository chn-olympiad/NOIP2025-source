#include<bits/stdc++.h>
#define pb push_back
#define mpr make_pair
#define sz(x) (int)x.size()
using namespace std;
typedef long long ll;
typedef pair<int,int> pii;
inline int read(){
    char ch;int s=0,w=1;
    while((ch=getchar())<'0'||ch>'9')if(ch=='-')w=-1;
    while(ch>='0'&&ch<='9')s=(s<<1)+(s<<3)+(ch^48),ch=getchar();
    return s*w;
}
const int N=25;
vector<int> g[N];
int val[N];
int n,m;
int ans=0,res=0;
int mm[N][N];
void dfs(int u){
    mm[u][val[u]]=1;
    for(int v:g[u]){
        dfs(v);
        for(int j=0;j<=n;j++){
            mm[u][j]|=mm[v][j];
        }
    }
    for(int j=0;j<=n+1;j++){
        if(!mm[u][j]){
            res+=j;
            break;
        }
    }
}
void find(int dep){
    if(dep==n+1){
        res=0;
        for(int i=1;i<=n;i++) for(int j=0;j<=n+1;j++) mm[i][j]=0;
        dfs(1);
        ans=max(ans,res);
        return;
    }
    for(int i=0;i<=n;i++){
        val[dep]=i;
        find(dep+1);
    }
}
void solve(){
    ans=0;
    n=read(),m=read();
    g[1].clear();
    for(int i=2;i<=n;i++){
        g[i].clear();
        g[read()].pb(i);
    }
    find(1);
    cout<<ans<<'\n';
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T=read();
    while(T--) solve();
    return 0;
}