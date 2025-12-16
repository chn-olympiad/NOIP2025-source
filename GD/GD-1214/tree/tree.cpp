#include<bits/stdc++.h>
using namespace std;
const int N=8010;
vector<int>G[N];
int a[N],sz[N],ans,tot,dep[N],maxx[N];
void dfs1(int u){
	sz[u]=1;
	int cnt=0;
	for(auto v:G[u])dfs1(v),sz[u]+=sz[v];
}
void dfs3(int u,int d,int now){
	maxx[now]=max(maxx[now],d);
	for(auto v:G[u])dfs3(v,d+1,now);
}
void dfs2(int u){
	int cnt=0,mx=0;maxx[u]=0;
	for(auto v:G[u]){
		if(sz[v]*(sz[v]+1)/2<=sz[v]*dep[u]){
			cnt+=sz[v];
			dfs3(v,1,u);
		}else{
			dfs2(v);
			mx=max(mx,a[v]);
		}
	}
	ans+=(maxx[u]+1)*maxx[u]/2;
	a[u]=mx+(cnt!=0?cnt-1:0)+1;
	ans+=a[u]+1;
}
void solve(){
	ans=0;
	int n,m;cin>>n>>m;
	for(int i=1;i<=n;i++)G[i].clear();
	dep[1]=1;
	for(int i=2,f;i<=n;i++)cin>>f,G[f].push_back(i),dep[i]=dep[f]+1;
	dfs1(1);dfs2(1);
	cout<<ans<<endl;
} 
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;cin>>T;
	while(T--)solve();
	return 0;
}
