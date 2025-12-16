#include<bits/stdc++.h>
using namespace std;
const int N = 1e5+15;
#define ll long long 

template<class T>
void read(T &x){
	x = 0;int f = 1;char c = getchar();
	while(c<'0'||c>'9'){
		if(c=='-')f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		x = (x<<3)+(x<<1)+(c^48);
		c = getchar();
	}
	x *= f;
}
vector<int>v[N];
int n,m;
int p,a[N];
ll dp[N];
bitset<N>vis[N];
ll ans;
bitset<N> dfs(int p){
	dp[p] = 0;
	bitset<N>vis;
	vis[a[p]] = 1;
	for(int i = 0;i < v[p].size();++i){
		vis |= dfs(v[p][i]);
		dp[p] += dp[v[p][i]];
	}
	for(int i = 0;i <= n+1;++i){
		if(vis[i]==0){
			dp[p]+=i;
			break;
		}
	}
	return vis;
}
int maxn;
void dfs1(int pos){
	if(pos == n+1){
		a[1] = maxn+1;
		dfs(1);
		ans = max(ans,dp[1]);
		return;
	}
	int d = maxn;
	for(int i = 0;i < n;++i){
		a[pos] = i;
		maxn = max(maxn,i);
		dfs1(pos+1);
	}
	maxn = d;
}
void solve(){
	read(n),read(m);
	for(int i = 1;i <= n;++i)v[i].clear();
	int x;
	for(int i = 2;i <= n;++i){
		read(x);
		v[x].push_back(i);
	}
	dfs1(2);
	printf("%lld\n",ans);
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;read(T);
	while(T--)solve();
} 
