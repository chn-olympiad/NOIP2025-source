#include<bits/stdc++.h>
#define int long long
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
typedef long double ld;
typedef pair<int,int> pii;
typedef pair<ll,ll> pll;
typedef pair<double,double> pdd;
const int inf=0x3f3f3f3f;
const ll INF=0x3f3f3f3f3f3f3f3f;
const int mod=1e9+7;
const ld eps=1e-12;
const int MAXN=8e3+10;
const int MAXM=1e6+10;
int T,n,m,a[MAXN],dep[MAXN],s[MAXN],ht[MAXN];
vector<int> G[MAXN];
ll ans;
void dfs(int u,int fa){
	dep[u]=dep[fa]+1;
	for(int i=0;i<G[u].size();i++){
		int v=G[u][i];
		if(v==fa) continue;
		dfs(v,u);
	}	
	return ; 
}
int dfss(int u,int fa){
	bool tflag=1;
	for(int i=0;i<G[u].size();i++){
		int v=G[u][i];
		if(G[v].size()!=1){
			tflag=0;
		}
	}
	if(tflag==1){
		for(int i=0;i<G[u].size();i++){
			int v=G[u][i];
			if(i==0) s[i]=1;
			else s[i]=0;
		}
		return s[u]=G[u].size()+1; 
	}
	if(ht[u]==1){
		return s[u]=1;
	}
	ll res=0;
	for(int i=0;i<G[u].size();i++){
		int v=G[u][i];
		if(v==fa) continue;
		res=max(res,dfss(v,u));
	}
	return s[u]=res+1;
}
void init_(){
	ans=0;
	dep[0]=ht[0]=-1;
	for(int i=1;i<=n;i++){
		dep[i]=ht[i]=s[i]=0;
	}
	return ;
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>T;
	while(T--){
		cin>>n>>m;
		init_();
		for(int i=2,ex1;i<=n;i++){
			cin>>ex1;
			G[i].push_back(ex1);
			G[ex1].push_back(i);
		}
		dfs(1,0);
		dfss(1,0);
//		for(int i=1;i<=n;i++){
//			cout<<dep[i]<<" ";
//		}cout<<"\n";
		for(int i=1;i<=n;i++){
			ans+=s[i];
		}
		cout<<ans<<"\n";
	}
	return 0;
}
