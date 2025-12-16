#include <iostream>
#include <cstdio>
#include <vector>
#include <cstring>
using namespace std;
typedef long long ll;
inline ll read(){
    ll s=0,w=1;char ch=getchar();
    while(ch<'0'||ch>'9'){if(ch=='-')w=-1;ch=getchar();}
    while(ch>='0'&&ch<='9')s=s*10+ch-'0',ch=getchar();
    return s*w;
}
const int INF=0x3f3f3f3f;
const int N=8005;
int n,m,f[N],ans=0;
int sum[300005]={},e[300005];
int dp[20][300005]={},w[300005];
vector<int> edgs[N];
inline void init(){
    ans=0;
    for(int i=1;i<=n;++i)edgs[i].clear();
    for(int i=1;i<=n;++i)for(int j=0;j<(1<<n);++j)dp[i][j]=-INF;
}
inline int get(int x){
    for(int i=0;i<=18;++i){
        if(((x>>i)&1)==0)return i;
    }
}
inline void dfs(int u){
    for(int i=0;i<n;++i)dp[u][1<<i]=0;
    for(int v:edgs[u]){
        dfs(v);
        for(int j=0;j<(1<<n);++j)e[j]=dp[u][j];
        for(int i=0;i<(1<<n);++i){
            for(int j=0;j<(1<<n);++j){
                dp[u][i|j]=max(dp[u][i|j],e[i]+dp[v][j]);
            }
        }
    }
    for(int i=0;i<(1<<n);++i){
        dp[u][i]+=w[i];
    }
}
inline void solve(){
    n=read();m=read();
    init();
    for(int i=2;i<=n;++i){
        f[i]=read();
        edgs[f[i]].push_back(i);
    }
    dfs(1);
    for(int i=0;i<(1<<n);++i)ans=max(ans,dp[1][i]);
    cout<<ans<<endl;
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int _;_=read();
    for(int i=0;i<300000;++i)w[i]=get(i);
    while(_--)solve();
    return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/
