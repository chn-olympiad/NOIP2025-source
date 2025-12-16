#include<bits/stdc++.h>
#define inf 1000000000
using namespace std;
template<class T>
void chkmx(T& x,const T& y){
    x=(x>y?x:y);
}
const int N=5005,M=20;
int n,m;
vector<int>e[N];
int dp[M][1<<18];
int mx[M][1<<18];
int f[1<<18];
void dfs(int u){
    for(int i=0;i<(1<<n);i++)
        dp[u][i]=-inf;
    for(int i=0;i<n;i++)
        dp[u][1<<i]=0;
    for(int v:e[u]){
        dfs(v);
        for(int i=0;i<(1<<n);i++)
            mx[u][i]=dp[u][i];
        for(int i=0;i<(1<<n);i++)
            mx[v][i]=dp[v][i];
        for(int t=1;t<(1<<n);t<<=1)
            for(int i=0;i<(1<<n);i++)
                if(!(i&t)) chkmx(mx[v][i],mx[v][i+t]);
        for(int i=0;i<(1<<n);i++)
            dp[u][i]=-inf;
        for(int s=0;s<(1<<n);s++){
            dp[u][s]=mx[u][0]+mx[v][s];
            for(int t=s;t;t=((t-1)&s))
                chkmx(dp[u][s],mx[u][t]+mx[v][s^t]);
        }
    }
    for(int i=0;i<(1<<n);i++)
        dp[u][i]+=f[i];
}
namespace sub2{
    int dfs(int u){
        if(e[u].empty()) return 1;
        bool bz=0;
        for(int v:e[u]){
            if(!e[v].empty()) bz=1;
        }
        if(!bz)
            return e[u].size()+2;
        int mx=0,res=0;
        for(int v:e[u]){
            if(e[v].empty()) continue;
            res+=dfs(v);
            mx=max(mx,(int)e[v].size()+1);
        }
        return res+mx+1;
    }
}
void solve(){
    scanf("%d%d",&n,&m);
    for(int i=1;i<=n;i++) e[i]=e[0];
    for(int i=2,x;i<=n;i++){
        scanf("%d",&x);
        e[x].push_back(i);
    }
    if(n<=13){
        for(int s=0;s<(1<<n);s++)
            for(int i=0;i<=n;i++)
                if(!(s&(1<<i))){
                    f[s]=i;
                    break;
                }
        dfs(1);
        int res=0;
        for(int i=0;i<(1<<n);i++)
            chkmx(res,dp[1][i]);
        printf("%d\n",res);
        return;
    }
    printf("%d\n",sub2::dfs(1));
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
    int t;
    cin>>t;
    for(;t;--t) solve();
}
