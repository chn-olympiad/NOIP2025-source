#include <bits/stdc++.h>
#define db cout<<"db"

using namespace std;

typedef long long ll;

ll n, m, x[100005], y[100005], ans = 0;
deque<pair<int, int>> q;
ll minn = 1e9 + 7;

int main() {
	
	//ios::sync_with_stdio(0);
	//cin.tie(0), cout.tie(0);
	
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	
	cin >> n >> m;
	for (int i = 1; i <= n; ++i) {
		cin >> x[i] >> y[i];
		q.push_back({x[i], y[i]});
		minn = min(x[i] + y[i], minn);
	}
	ans = m / minn * 2;
	ll t = m % minn, num = 0, num2;
	sort(q.begin(), q.end());
	//cout << "minn = " << minn << "\nt = " << t << "\nans = " << ans << '\n';
	for (int i = 0; i < (int)q.size(); ++i) {
		if (t - q[i].first < 0) {
			num = i - 1;
			break;
		}
		t -= q[i].first;
		ans++;
	}
	ll cnt = 0, maxa = 0;
	bool f = 1;
	//cout << "num = " << num << "\nt = " << t << "\n";
	while (f) {
		cnt = 0;
		for (int i = num + 1; i < (int)q.size(); ++i) {
			cnt += q[i].first;
			if (cnt >= minn) {
				int k = i - 1;
				if (k - num >= 2 && t + minn - cnt + q[i].first > 0) {
					t = t + minn - (cnt - q[i].first);
					ans += (k - num - 2);
					num = k;
					//cout << t << ' ' << ans << ' ' << num << ' ' << cnt << '\n';
					if (t > q[i].first) {
						maxa = max(ans + 1, maxa);
					}
					break;
				}
				else f = 0;
			}
		}
	}
	for (int i = num + 1; i < (int)q.size(); ++i) {
		if (t - q[i].first < 0) {
			break;
		}
		t -= q[i].first;
		ans++;
	}

	//cout << "t' = " << t << "\nans' = " << ans << "\nnum = " << num << "\n";
	cout << max(ans, maxa);
	
	return 0;
	
}
