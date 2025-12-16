#include<bits/stdc++.h>
#define int long long
#define rep(i,a,b) for(int i=(a);i<=(b);i++)
#define per(i,a,b) for(int i=(a);i>=(b);i--)
using namespace std;
inline int read(){
	int x=0,f=1; char ch=getchar();
	while(!isdigit(ch)){if(ch=='-') f=-1; ch=getchar();}
	while(isdigit(ch)) x=x*10+ch-'0',ch=getchar();
	return x*f;
}
const int N=5e4+5;
int n,a[N],fa[N],ans,mx;
vector<int> b[N],g[N];
void dfs(int u){
    for(int v:g[u]){
        dfs(v);
        for(int x:b[v]) b[u].push_back(x);
    }
    // cout<<u<<endl<<"now";
    // for(int x:b[u]){
    //     b[fa[u]].push_back(x);
    // }

    b[u].push_back(a[u]);
    sort(b[u].begin(),b[u].end(),less<int>());
    // for(int x:b[u]) cout<<x<<" "; puts("");
    // cout<<"res";
    if(b[u][0]!=0){
        // puts("0");
        return;
    }
    rep(i,1,b[u].size()-1){
        if(b[u][i]>b[u][i-1]+1){
            // cout<<b[u][i-1]+1<<endl;
            return ans+=b[u][i-1]+1,void();
        }
    }
    // cout<<b[u][b[u].size()-1]+1<<endl;
    return ans+=b[u][b[u].size()-1]+1,void();
}
void dfs1(int step){
    if(step==n+1){
        rep(i,1,n) b[i].clear();
        // rep(i,1,n) cout<<a[i]<<" ";
        // cout<<endl;
        ans=0;
        dfs(1);
        // cout<<ans<<endl;
        mx=max(ans,mx);
        return;
    }
    rep(i,0,n-1){
        a[step]=i;
        dfs1(step+1);
    }
}
void solve(){
    mx=0;
    n=read(); int m=read();
    rep(i,1,n) g[i].clear();
    rep(i,2,n) fa[i]=read(),g[fa[i]].push_back(i);
    // rep(i,1,n){
    //     if(!g[i].size()) continue;
    //     cout<<i<<"->";
    //     for(int v:g[i]) cout<<v<<" ";
    //     puts("");
    // }
    dfs1(1);
    // cout<<"ans:"<<mx<<endl;

    cout<<mx<<endl;
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int _=read();
    while(_--) solve();
    return 0;
}