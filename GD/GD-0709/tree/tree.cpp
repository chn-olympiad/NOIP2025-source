#include<bits/stdc++.h>
using namespace std;
#define fio(x) freopen(x".in","r",stdin),freopen(x".out","w",stdout)
#define tio(x) freopen(x"in.txt","r",stdin),freopen(x"out.txt","w",stdout)
#define cio() ios::sync_with_stdio(0),cin.tie(0),cout.tie(0)
using ll=long long;
const int N=8e3+10;
int T;
int n,m;
vector<int>g[N];
int siz[N];
int popcnt(int x){
	int res=0;
	while(x)x-=(x&-x),++res;
	return res;
}
namespace xvex{
	ll ans;
	int siz[N];
	void dfs(int u){
		siz[u]=1;
		for(int v:g[u]){
			dfs(v);
			siz[u]+=siz[v];
		}
		ans+=siz[u];
	}
}
namespace s1to2{
	ll ans;
	int a[15];
	bool vis[15];
	ll tmp;
	void dfs2(int u){
		vis[a[u]]=1;
		for(int v:g[u]){
			dfs2(v);
		}
	}
	void dfs(int u){
		int mx=0;
		for(int v:g[u]){
			dfs(v);
		}
		memset(vis,0,sizeof vis);
		dfs2(u);
		for(int i=0;i<=n;++i){
			if(vis[i]==0){
				mx=i;
				break;
			}
		}
		tmp+=mx;
	}
		
	void sol(int x){
		if(x>n){
			tmp=0;
			dfs(1);
			ans=max(ans,tmp);
			return ;
		}
		for(int i=0;i<=n;++i){
			a[x]=i;
			sol(x+1);
		}
	}
}
int main(){
	fio("tree");
//	tio("1");
	cio();
	cin>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;++i)g[i].clear();
		for(int i=2;i<=n;++i){
			int u;
			cin>>u;
			g[u].push_back(i);
		}
		if(m==1){
			cout<<n+1<<'\n';
		}
		else if(n<=13){
			s1to2::ans=0;
			s1to2::sol(1);
			cout<<s1to2::ans<<'\n';
		}
		else {
			xvex::ans=0;
			xvex::dfs(1);
			cout<<xvex::ans<<'\n';
		}
	}
	return 0;
}

