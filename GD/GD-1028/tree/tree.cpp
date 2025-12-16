#include<bits/stdc++.h>
using namespace std;
#define freop(s) freopen(s".in","r",stdin);freopen(s".out","w",stdout);
#define int long long
#define ld long double
#define endl '\n'
#define inf (int)(1e17)
#define pii pair<int,int>
#define fir first
#define sec second
#define lb(x) (x&-x)
const int N=360;
int T,n,m,ans,siz[N];
vector<int> g[N],dp[N];

void dfs(int u){
	siz[u]=1;
	if(g[u].empty()){dp[u].resize(2,0),dp[u][1]=1;return ;}
	for(int v:g[u])
	 dfs(v),siz[u]+=siz[v];
	dp[u].resize(siz[u]+1,-inf),dp[u][0]=0;
	for(int v:g[u])
		for(int i = siz[u];i;--i)
			for(int j = 0;j<=min(i,siz[v]);++j)
				dp[u][i]=max(dp[u][i],dp[u][i-j]+dp[v][j]+i);
}

signed main(){
	cin.tie(0)->ios::sync_with_stdio(false);
	cout.tie(0);
	freopen("tree1.in","r",stdin);
//  freop();
//------------------------------------------
	cin >> T;
	while(T--){
		cin >> n >> m;
		for(int i = 1;i<=n;++i) dp[i].clear(),g[i].clear();
		for(int v = 2,u;v<=n;++v)
			cin >> u,g[u].push_back(v);
		dfs(1),ans=0;
		for(int i = 1;i<=n;++i){
			cout << i << ':';
			for(int j:dp[i]) cout << j << ' ';
			cout << endl;
		}
		for(int x:dp[1]) ans=max(ans,x);
		cout << ans << endl;
	}
	return 0;
}

