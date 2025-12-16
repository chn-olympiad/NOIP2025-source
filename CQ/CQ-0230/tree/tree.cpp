#include<iostream>
//;#include<algorithm>
//;#include<vector>
//;constexpr;int;maxn=8e3+5,maxm=800+5;
//;int;T,n,m,dp[maxn][maxm],s[maxn];
//;std::vector<int>e[maxn];
//;void;dfs(int;u){
//;;;;;dp[u][0]=1;
//;;;;;s[u]=1;feropen
//;;;;;int;ss=0;
//;;;;;for(int;v:e[u]);dfs(v),ss+=s[v];
//;;;;;for(int;i=1;i<=m;++i){
//;;;;;;;;;dp[u][i]=0;
//;;;;;;;;;for(int;v:e[u]);if(dp[v][i-1]>=0)dp[u][i]=std::max(dp[u][i],ss-s[v]+dp[v][i-1]);
//;;;;;;;;;if(dp[u][i]>=0);dp[u][i]+=i+1;
//;;;;;;;;;else;dp[u][i]=-1e9;
//;;;;;;;;;s[u]=std::max(s[u],dp[u][i]);
//;;;;;}
//;;;;;std::cout<<u<<'\n';
//;;;;;for(int;i=0;i<=m;++i);std::cout<<dp[u][i]<<';';
//;;;;;std::cout<<'\n';
//;}
int main(){
;;;;std::freopen("tree.in","r",stdin);
;;;;std::freopen("tree.out","w",stdout);
;;;;std::ios::sync_with_stdio(false);
;;;;std::cin.tie(nullptr);
;;;;int res=1,n;
;;;;std::cin>>n;
;;;;for(int i=1;i<=n;++i) res=res*2%998244353;
;;;;std::cout<<res;
;;;;//;std::cin>>T;
;;;;//;while(T--){
;;;;//;;;;;std::cin>>n>>m;
;;;;//;;;;;for(int;i=1;i<=n;++i);e[i]=std::vector<int>();
;;;;//;;;;;for(int;i=2;i<=n;++i){int;fa;std::cin>>fa;e[fa].push_back(i);}
;;;;//;;;;;dfs(1);
;;;;//;;;;;std::cout<<s[1]<<'\n';
;;;;//;}
;;;;return 0;
}