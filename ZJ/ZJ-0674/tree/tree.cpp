#include<bits/stdc++.h>
using namespace std;
const int N=1e6+5,mod=998244353;
int n,m;
int a[N],f[N],dis[N];
int ans;
vector<int>g[N];
int L,L_f;
void dfs(int fa,int u){
	dis[u]=dis[fa]+1;
	if(g[u].size()==1){
		if(fa!=L_f){
			a[u]=0;L=1;
			L_f=fa;
			ans++;
		}else{
			a[u]=L;
			L++;
		}
		return;
	}
	int op=0;
	for(int v:g[u])if(v!=fa){
		dfs(u,v);
		op=max(op,a[v]);
	}
	a[u]=op+1;
	ans+=(op+2);
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	int T;
	cin>>T;
	while(T--){
		cin>>n>>m;
		for(int i=2;i<=n;++i){
			cin>>f[i];
			g[i].push_back(f[i]);
			g[f[i]].push_back(i);
		}
		g[1].push_back(0);
		g[0].push_back(1);
		dfs(0,1);
//		for(int i=1;i<=n;++i)cout<<a[i]<<" ";
		for(int i=1;i<=n;++i)g[i].clear();
		memset(a,0,sizeof a);
		L=0;L_f=0;
		cout<<ans;
		cout<<"\n";
		ans=0;
	}
	return 0;
}
