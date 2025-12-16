#include<bits/stdc++.h>
using namespace std;
using ll = int;
#define sl static inline
#define printf
const ll maxn=8000+7;
ll t,n,m,q[maxn],a[maxn],ans,nans,cal;
vector<vector<ll>> s;
vector<set<ll>> se;


sl void dfs(ll u){
	cal++;
	se[u].insert(a[u]);
	for(auto v:s[u]){
		dfs(v);
		se[u].insert(se[v].begin(),se[v].end());
	}
	ll add=0;
	printf("s[%lld]: ",u);
	for(auto i:se[u]){
		printf("%lld ",i);
		if(i==add)add++;
	}
	printf("\n");
	printf("%lld add=%lld\n",u,add);
	nans+=add;
}


sl void setn(ll now){
	if(cal>=1e7)return;
	if(now==n+1){
		printf("---nxt---\n");
		nans=0;
		se.clear();se.resize(n+1);
		dfs(1);
		ans=max(ans,nans);
		printf("nans=%lld\n",nans);
		return;
	}
	for(ll i=0;i<n;i++){
		a[now]=i;
		setn(now+1);
	}
}

sl void solve(){
	cin>>n>>m;
	s.clear();s.resize(n+1);
	se.clear();se.resize(n+1);
	
	for(ll i=2;i<=n;i++){
		ll p;
		cin>>p;
		s[p].push_back(i);
	}
	for(ll i=1;i<=n;i++){
		a[i]=i-1;
	}
	setn(1);
	cout<<ans<<"\n";
}

int main(){
	iostream::sync_with_stdio(false);
	cin.tie(nullptr);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		solve();
	}
}
