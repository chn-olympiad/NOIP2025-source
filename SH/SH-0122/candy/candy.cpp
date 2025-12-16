#include<bits/stdc++.h>
using namespace std;
const int MAXN = 1e5 + 5;
bool used[MAXN];
long long n, m, ans, tot, minn = 3e9 + 5;
vector <long long> unused;

struct candy{
	long long x, y, sum;
	bool operator < (const candy &o) const{
		return x < o.x;
	}
}a[MAXN];

int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	for (int i = 1; i <= n; ++i){
		cin >> a[i].x >> a[i].y;
		a[i].sum = a[i].x + a[i].y;
		minn = min(minn, a[i].sum);
	}
	tot = m;
	for (int i = 1; i <= n; ++i){
		if (tot <= 0)
			break;
		if (a[i].x <= minn / 2 && tot >= a[i].x){
			tot -= a[i].x;
			++ans;
			used[i] = true;
		}
	}
	if (tot > 0){
		ans = ans + 2 * (tot / minn);
		tot = tot % minn;
		for (int i = 1; i <= n; ++i){
			if (used[i])
				unused.push_back(a[i].y);
			else
				unused.push_back(a[i].x);
		}
		sort(unused.begin(), unused.end());
		for (size_t i = 0; i < unused.size(); ++i){
			long long now = unused[i];
			if (tot < now)
				break;
			else{
				++ans;
				tot -= now;
			}
		}
	}
	cout << ans;
	return 0;
}

