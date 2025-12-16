#include<bits/stdc++.h>
using namespace std;
const int N = 1e5 + 5;
int x[N],y[N],n,cnt = 1;
long long minn = 1e18 + 5,m;
long long ans,t;
int main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin >> n >> m;
	for (int i = 1; i <= n; i++) {
		cin >> x[i] >> y[i];
		if (x[i]+y[i] < minn)
			minn = x[i] + y[i];
	}
	sort(x+1,x+1+n);
	while (x[cnt] + x[cnt-1] < minn && m > x[cnt]) {
		m -= x[cnt];
		cnt++;
		ans++;
	}
	cnt--;
	t = m / minn;
	ans = ans + t * 2;
	m = m - t * minn;
	if (m + x[cnt] >= minn)
		ans++;

	cout << ans;
	return 0;
}