#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

const int N = 1e5 + 5;

int n;
int a[N], b[N];
ll m, sum[N], minn = 1e18;

bool check(ll mid){
	ll res = 2e18;
	for (int i = 0; i <= min(mid, (ll)n); i++){
		if ((mid - i) % 2 == 0){
			if (ceil(m / minn) < (mid - i) / 2) continue; 
			res = min(res, (mid - i) / 2 * minn + sum[i]);
		}
	}
	return res <= m;
}

int main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	
	cin >> n >> m;
	for (int i = 1; i <= n; i++) cin >> a[i] >> b[i], minn = min(minn, (ll)a[i] + b[i]);
	sort(a + 1, a + 1 + n);
	for (int i = 1; i <= n; i++) sum[i] = sum[i - 1] + a[i];
	
	ll l = 0, r = m, mid;
	while (l < r){
		mid = l + r + 1 >> 1;
		if (check(mid)) l = mid;
		else r = mid - 1;
	}
	cout << l << '\n';
	
	return 0;	
} 
