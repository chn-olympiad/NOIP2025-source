#include<bits/stdc++.h>
using namespace std;
#define endl '\n'
#define pb push_back
#define fst first
#define scd second
#define rep(i,s,t) for(int i=s;i<=t;++i)
#define dep(i,s,t) for(int i=s;i>=t;--i)
#define file(x) freopen(#x".in","r",stdin);freopen(#x".out","w",stdout);

using ll=long long;
using pii=pair<int,int>;
using pll=pair<ll,ll>;

const int N=19;

int a[N],n,m;
vector<int> g[N];
int mex(int msk){
	rep(i,0,n) if(!(msk>>i&1)) return i;
	return 0;
}
int ans,cnt;
int dfs2(int x){
	int msk=1<<a[x];
	for(int v:g[x]) msk|=dfs2(v);
	cnt+=mex(msk);
//	cerr<<x<<' '<<msk<<' '<<mex(msk)<<endl;
	return msk;
}
void dfs(int u){
	if(u==n+1){
		cnt=0;
		dfs2(1);
//		if(cnt>ans){
//			cout<<cnt<<endl;
//			rep(i,1,n) cout<<a[i]<<' ';
//			cout<<endl;
//		}
		ans=max(ans,cnt);
		return;
	}
	rep(i,0,n-1){
		a[u]=i;
//		cerr<<n-1<<endl;
		dfs(u+1);
	}
}
void __solve(){
	ans=0;
	cin>>n>>m;
	rep(i,1,n) g[i].clear();
	rep(i,2,n){
		int x;
		cin>>x;
		g[x].pb(i);
	}
	rep(i,1,n) a[i]=0;
//	cnt=0;
//	dfs2(1);
//	cerr<<cnt<<endl;
	dfs(1);
	cout<<ans<<endl;
}
int main(){
#ifndef DEBUG
	file(tree)
#endif
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int t=1;
	cin>>t;
	while(t--) __solve();
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/
