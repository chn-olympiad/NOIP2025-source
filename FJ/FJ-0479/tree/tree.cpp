#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
const int N = 8005;

int n,m;

int head[N],nxt[N << 1],to[N << 1],p = 1;
inline void add_edge(int u,int v)
{
	p++; nxt[p] = head[u]; head[u] = p;
	to[p] = v;
}

ll dep[N];
void dfs(int x,int fa)
{
	dep[x] = dep[fa] + 1;
	for(int i = head[x]; i; i = nxt[i]) if(to[i] != fa)
		dfs(to[i],x);
}
ll dp[N];
void DP(int x,int fa)
{
	ll maxn = -1;
	for(int i = head[x]; i; i = nxt[i]) if(to[i] != fa)
		DP(to[i],x),maxn = max(maxn,dp[to[i]]);
	dp[x] = maxn;
	vector<int> son;
	for(int i = head[x]; i; i = nxt[i]) if(to[i] != fa) son.push_back(to[i]);
	sort(son.begin(),son.end(),[](int x,int y) { return dp[x] > dp[y]; });
	for(int u : son)
		if(dp[u] == dp[x]) dp[x]++,dp[u]++;
		else if(dep[x] >= dp[u] + 1) dp[x]++;
		else dp[u]++;
}

void solve()
{
	cin >> n >> m;
	for(int i = 1; i <= n; i++) head[i] = 0; p = 1;
	int u,v;
	for(int i = 2; i <= n; i++) cin >> u,add_edge(i,u),add_edge(u,i); 
	memset(dp,-1,sizeof(int) * (n + 1));
	dfs(1,0); DP(1,0); dp[1]++;
	
	ll ans = 0;
	for(int i = 1; i <= n; i++) ans += dp[i] + 1;
	cout << ans << "\n";
}

int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	
	int T; cin >> T;
	while(T--) solve();
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/ 
