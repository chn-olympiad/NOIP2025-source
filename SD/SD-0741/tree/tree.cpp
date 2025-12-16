#include<bits/stdc++.h>
#define int long long
#define rep(i,a,n) for(int i=1; i<=n; i++)
#define dop(i,a,n) for(int i=n; i>=a; i--) 
#define fast cin.tie(0),cout.tie(0),ios::sync_with_stdio(0)
#define fre(k),freopen(k".in","r",stdout),freopen(k".out","w",stdout)
using namespace std;
const int N=8010;
int n,t,m,p[N],dep[N],mx,son[N];
vector<int> g[N];
void dfs(int u){
	for(auto v:g[u]){
		son[u]++;
		dep[v]=dep[u]+1;
		mx=max(mx,dep[v]);
		dfs(v);
	}
}
signed main(){
	fre("tree");
	fast;cin>>t;
	while(t--){
		dep[1]=mx=0;
		int ans=0;
		cin>>n>>m;
		rep(i,1,n-1){
			cin>>p[i];
			g[p[i]].push_back(i+1);
		}
		dfs(1);
		if(n==1){
			cout<<"1\n";
			continue;
		}
		if(m==1){
			cout<<son[1]+2<<"\n";
			continue;
		}
		rep(i,1,n)if(dep[i]==1){
			mx=max(mx,son[i]),ans+=son[i]+2;
			if(son[i]==0) ans--;
		}
		cout<<ans+mx+2<<"\n";
		rep(i,1,n) g[i].clear(),son[i]=0,dep[i]=0;
	}
	return 0;
} 
