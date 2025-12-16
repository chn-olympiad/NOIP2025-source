#include <bits/stdc++.h>
#define pii pair <int, int>
#define ll long long
using namespace std;

const int N=1e5+10;
int T=1, n;
int x[N*2], y[N];
ll m, sum[N], ans;
bool vis[N*2];

void solve() {
	cin>>n>>m;
	for(int i=1; i<=n; i++) {
		cin>>x[i]>>x[i+n];
		y[i]=x[i]+x[i+n];
	}
	sort(y+1, y+n+1);
	sort(x+1, x+n+1);
	ans=m/(1ll*y[1])*2ll;
	for(int i=1; i<=n; i++) {
		sum[i]=sum[i-1]+x[i];
		ll le=m-sum[i];
		ans=max(ans, i+le/(1ll*y[1])*2ll);
	}
	cout<<ans;
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	while(T--) solve();
	return 0;
}
