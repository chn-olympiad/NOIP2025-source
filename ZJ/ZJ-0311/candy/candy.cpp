#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N = 100010;
int n, m, x[N], y[N], minn = 1e18, pos, ans, mval = 1e18;
bool vis[N];

signed main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	cin >> n >> m;
	for(int i = 1; i <= n; i++){
		cin >> x[i] >> y[i];
		if((x[i] + y[i]) < minn){
			minn = x[i] + y[i];
			pos = i;
		}
	}
	minn /= 2;
	for(int i = 1; i <= n; i++){
		if(x[i] <= minn && m >= x[i]){
			vis[i] = 1;
			m -= x[i];
			ans++;
		}
	}
	if(m == 0){
		cout << ans << '\n';
		return 0;
	}
	int tmp = m / (x[pos] + y[pos]);
	ans += tmp * 2;
	m %= x[pos] + y[pos];
	for(int i = 1; i <= n; i++){
		if(vis[i]){
			mval = min(mval, y[i]);
		}
		else{
			mval = min(mval, x[i]);
		}
	}
	if(m >= mval){
		ans++;
	}
	cout << ans << '\n';
	return 0;
}