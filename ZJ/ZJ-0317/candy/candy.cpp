#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

const int N = 1e5 + 2;
const ll INF = 2e18 + 7;

int n;
ll m;

namespace czy{
	
ll v1[N], v2[N];
	
void solve(){
	ll t1 = INF, t2 = INF;
	for(int i = 1; i <= n; i ++){
		int x, y;  cin >> x >> y;
		v1[i] = x;
		v2[i] = x + y;
		t2 = min(t2, v2[i]);
	}
	sort(v1 + 1, v1 + n + 1);
	int ans = 0, cur = 1;
	ll tmp = m;
	for(; cur <= n && tmp >= v1[cur] && (v1[cur] << 1) <= t2; cur ++){
		tmp -= v1[cur];
		ans ++;
	}
	ans += (tmp / t2) << 1;
	tmp %= t2;
	if(tmp >= v1[cur])  ans += 1;
	else if(cur > 1 && tmp + v1[cur - 1] >= t2)  ans += 1;
	cout << ans << '\n';
}
	
}

int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	
	cin >> n >> m;
	czy::solve();
	
	return 0;
}