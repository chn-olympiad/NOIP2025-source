#include<bits/stdc++.h>
#define rep(i,a,b) for(int i=(a);i<=(b);++i)
#define per(i,a,b) for(int i=(a);i>=(b);--i)

using namespace std;
const int N=8000+5;
int n,m,sz[N];
vector<int> g[N];
int f[N][2],a[N][2];
void dfs(int u,int fa){
	for(auto v:g[u])
		if(v!=fa)
			dfs(v,u);
	if(g[u].size()==1){
		f[u][1]=1;a[u][1]=0;
		return;
	}
	
}
void work(){
	int s=0,sum=0;
	for(auto v:g[1]){
		s=max(s,sz[v]);
		sum+=sz[v];
	}
	int ans=sum+1+s+g[1].size();
	return ans;
}
void solve(){
	cin>>n>>m;
	memset(f,0,sizeof(f));
	memset(a,0,sizeof(a));
	memset(sz,0,sizeof(sz));
	rep(i,1,n)g[i].clear();
	rep(i,1,n-1){
		int p;cin>>p;
		g[p].push_back(i+1);
		sz[p]++;
	}
	if(m<=2){
		cout<<max(work(),n+g[u].size()+1+1)<<endl;
		return;
	}
	else cout<<(n*2-1)<<endl;
	
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int TEST=1;
	cin>>TEST;
	while(TEST--)
		solve();
	return 0;
}
