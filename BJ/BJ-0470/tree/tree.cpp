#include<bits/stdc++.h>
#define rep(i,a,b) for(int i=(a);i<=(b);++i)
using namespace std;
typedef long long ll;
#define cin skdjfj
#define cout lkdsfs
ifstream cin("tree.in");
ofstream cout("tree.out");
const int MAXN=8005;
int n,m,f[MAXN];
vector<int>adj[MAXN];
namespace Baoli1{
	int c[MAXN];
	bitset<11>vs[11];
	int val=0;
	void dfs2(int u){
		vs[u][c[u]]=true;
		for(auto v:adj[u]){
			dfs2(v);
			rep(j,0,n){
				if(vs[v][j]){
					vs[u][j]=true;
				}
			}
		}
		int mex=0;
		while(vs[u][mex]){
			mex++;
		}
		val+=mex;
	}
	int ans;
	void dfs(int u){
		if(u==n+1){
			val=0;
			rep(i,1,n){
				rep(j,0,n){
					vs[i][j]=false;
				}
			}
			// rep(i,1,n){
			// 	cout<<c[i]<<" \n"[i==n];
			// }
			dfs2(1);
			ans=max(ans,val);
			return;
		}
		rep(i,0,n){
			c[u]=i;
			dfs(u+1);
		}
	}
	void Do(){
		ans=0;
		dfs(1);
		cout<<ans<<"\n";
	}
}
int dep[MAXN],nm[MAXN];
void Do(int tt){
	cin>>n>>m;
	rep(i,1,n){
		adj[i].clear();
		dep[i]=nm[i]=0;
		if(i>1){
			cin>>f[i];
		}
	}
	rep(i,2,n){
		adj[f[i]].push_back(i);
	}
	if(n<=7){
		Baoli1::Do();
		return;
	}
	if(m==1){
		cout<<n+1<<"\n";
		return;
	}
	if(m==2){
		rep(i,2,n){
			dep[i]=dep[f[i]]+1;
		}
		ll ans=0;
		for(int i=n;i>=1;--i){
			if(dep[i]==2){
				if(nm[f[i]]==0){
					ans++;
				}
				nm[f[i]]++;
			}
		}
		for(int i=n;i>=1;--i){
			if(dep[i]==1){
				nm[f[i]]=max(nm[f[i]],nm[i]+1);
			}
		}
		rep(i,1,n){
			if(dep[i]<=1){
				ans+=nm[i]+1;
			}
		}
		cout<<ans<<'\n';
		return;
	}
	return;
}
int main(){
	int T;
	cin>>T;
	rep(i,1,T){
		Do(i);
	}
	return 0;
}