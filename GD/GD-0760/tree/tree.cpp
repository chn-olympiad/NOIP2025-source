#include<bits/stdc++.h>
using namespace std;
#define int long long
#define fst first
#define scd second
#define pb push_back

#define L(i,a,b) for(int i=(a);i<=(b);++i)
#define R(i,b,a) for(int i=(b);i>=(a);--i)

const int N=8e3+10;

/*
在下面的尽可能的小 
*/

int n,m;
vector<int> G[N];
int a[N],ans;
int s[N];
void dfs2(int u,int fa){
	s[u]|=(1ll<<a[u]);
	for(auto v:G[u]){
		if(v==fa) continue;
		dfs2(v,u);
		s[u]|=s[v];
		for(int i=0;i<=log2(s[u]);++i){
			if((s[u]>>i)&1==0){
				ans+=i;
			}
		}
	}
}
void dfs(int u){
	if(u==n+1){
//		L(i,1,n) cerr<<a[i]<<' ';
//		cerr<<'\n';
		dfs2(1,0);
//		L(i,1,n) cerr<<s[i]<<' ';
		return;
	}
	L(i,0,m){
		a[u]=i;
		dfs(u+1);
	}
}
void __main(){
	ans=0;
	L(i,1,n) G[i].clear();
	memset(a,0,sizeof a);
	cin>>n>>m;
	L(u,2,n){
		int fa;
		cin>>fa;
		G[u].pb(fa);
		G[fa].pb(u);
	}
	dfs(1);
	cout<<ans<<'\n';
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int _=1;
	cin>>_;
	while(_--) __main();
	return 0;
}

