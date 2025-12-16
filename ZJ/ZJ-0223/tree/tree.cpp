#include <bits/stdc++.h>
using namespace std;
//~ #define calc_tm

#ifdef calc_tm
bool SM;
#endif

namespace zyc{
	#define rep(i,l,r) for(int i=(l);i<=(r);i++)
	#define per(i,r,l) for(int i=(r);i>=(l);i--)
	#define pb push_back
	typedef long long ll;
	const int N=8;
	int n,m,p[N],a[N],res,ans;
	bitset<N>vis[N];
	vector<int>g[N];
	void solve(int p=1){
		vis[p][a[p]]=1;
		for(auto i:g[p])solve(i),vis[p]|=vis[i];
		rep(i,0,7){
			if(!vis[p][i]){res+=i;break;}
		}
	}
	void dfs(int p){
		if(p==n+1){
			res=0;
			rep(i,1,n)vis[i].reset();
			solve();
			ans=max(ans,res);
		}
		else{
			rep(i,0,6)a[p]=i,dfs(p+1);
		}
	}
	ll run(){
		ans=0;
		cin>>n>>m;
		rep(i,1,n)g[i].clear();
		rep(i,2,n)cin>>p[i],g[p[i]].pb(i);
		dfs(1);
		return ans;
	}
	int main(){
		ios::sync_with_stdio(0);
		cin.tie(0); cout.tie(0);
		freopen("tree.in","r",stdin);
		freopen("tree.out","w",stdout);
		int T;cin>>T;
		while(T--)cout<<run()<<'\n';
		return 0;
	}
}

#ifdef calc_tm
bool EM;
#endif

signed main(){
	
	#ifdef calc_tm
	auto ST=clock();
	#endif
	
	zyc::main();
	
	#ifdef calc_tm
	cerr<<'\n';
	cerr<<double(&EM-&SM)/1048576<<"MB\n";
	cerr<<double(clock()-ST)/CLOCKS_PER_SEC*1000<<"ms\n";
	#endif
	
	return 0;
}
