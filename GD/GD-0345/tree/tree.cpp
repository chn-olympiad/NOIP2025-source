#include <bits/stdc++.h>
#define ll long long
#define maxn 8010
using namespace std;

ll p[maxn],a[maxn],s[maxn],st[maxn];
ll T,n,m,res;
vector<ll> G[maxn];

//找二进制最低位的0，返回位数
ll lowbit(ll x) {
	ll cnt=0;
	while (x%2==1) {
		cnt++;
		x/=2;
	}
	return cnt;
} 

void dfs2(ll u) {
	st[u]=(1<<a[u]);
	for (int i=0;i<G[u].size();i++) {
		ll v=G[u][i];
		dfs2(v);
		s[u]+=s[v];
		st[u]=st[u]|st[v];
	}
	s[u]+=lowbit(st[u]);
}

void dfs(ll x) {
	if (x>n) {
		for (int i=1;i<=n;i++) s[i]=st[i]=0;
		dfs2(1);
		res=max(res,s[1]);
		return;
	}
	for (int i=0;i<7;i++) {
		a[x]=i;
		dfs(x+1);
	}
}

int main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	cin>>T;
	while (T--) {
		res=0;
		cin>>n>>m;
		for (int i=1;i<=n;i++) G[i].clear();
		for (int i=2;i<=n;i++) {
			cin>>p[i];
			G[p[i]].push_back(i);
		}
		dfs(1);
		cout<<res<<'\n';
	}
	return 0;
}
