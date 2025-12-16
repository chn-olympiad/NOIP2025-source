#include<bits/stdc++.h>
#define int long long
#define forr(i,a,b) for(int i=a;i<=b;i++)
#define fi first
#define se second
#define pii pair<int,int>
#define pb push_back
using namespace std;
const int mod=998244353;
//vector<pii> g[100010];
//
//void dfs(int st){
//	for(int i;i<(int)g[st].size();i++){
//		int u=g[st][i];
//		
//	}
//}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	scanf("%lld",&t);
	while(t--){
		int n,m;
		scanf("%lld%lld",&n,&m);
		forr(i,1,n){
			int p;
			scanf("%lld",&p);
//			g[p].pb({i,-1});
//			g[i].pb({p,-1});
		}
//		dfs(1);
		printf("%lld\n",n*(n+1)/2);
	}
	return 0;
} 
