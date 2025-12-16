#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define MAXN 8010
const int N=30,K=(1<<19);
int n,m,t,val[K];
ll g[N][K],f[N][K];
vector<int>p[MAXN];
void dfs(int u,int fa){
	f[u][1]=1;
	for(int j=2;j<(1<<n);j<<=1)
		f[u][j]=0;
	for(auto v:p[u]){
		if(v==fa)continue;
		dfs(v,u);
		for(int i=0;i<(1<<n);i++)
			g[u][i]=-1e9;
		for(int i=1;i<(1<<n);i++){
			if(f[u][i]<0)continue;
			for(int j=1;j<(1<<n);j++)
				g[u][i|j]=max(g[u][i|j],f[u][i]+f[v][j]-val[i]+val[i|j]);
		}
		for(int i=1;i<(1<<n);i++)
			f[u][i]=g[u][i];
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	for(int i=1;i<(1<<18);i++){
		int j=0;
		while(((i>>j)&1)&&j<18)j++;
		val[i]=j;
	}
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)
			for(int j=0;j<(1<<n);j++)
				f[i][j]=-1e9;
		for(int i=2;i<=n;i++){
			int fa;
			cin>>fa;
			p[fa].push_back(i);
		}
		dfs(1,0);
		ll ans=0;
		for(int i=1;i<(1<<n);i++)
			ans=max(ans,f[1][i]);
		cout<<ans<<"\n";
		for(int i=1;i<=n;i++)
			p[i].clear();
	}
	return 0;
}
