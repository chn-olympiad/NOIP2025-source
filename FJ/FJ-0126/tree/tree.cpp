#include<bits/stdc++.h>
#define pb push_back
#define int long long
using namespace std;const int N=8e3+5;int i,p,T,n,m,s[N],h[N],f[N];vector<int>e[N];
void d(int u){h[u]=0,s[u]=1;for(auto v:e[u]){d(v),s[u]+=s[v];if(s[v]>s[h[u]])h[u]=v;}}
void D(int u){if(!u)return;D(h[u]),f[u]=f[h[u]]+(u==1?s[h[u]]+1:s[u]);if(u==1)for(auto v:e[u])if(v^h[u])D(v),f[u]+=f[v];}
void S(){for(cin>>n>>m,i=1;i<=n;e[i++].clear());for(i=2;i<=n;e[p].pb(i++))cin>>p;d(1),D(1);cout<<f[1]<<"\n";}
signed main(){ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);freopen("tree.in","r",stdin);freopen("tree.out","w",stdout);for(cin>>T;T--;S());return 0;}
//为什么我的树形DP变成贪心了？？？CCF你造的什么数据？？？ 
