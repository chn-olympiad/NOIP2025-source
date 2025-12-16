#include<bits/stdc++.h>
#define endl '\n'
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;

ll n, m;
ll x[100005], y[100005];

int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	ll minn = 1ll << 60;
	for(int i = 1; i <= n; i++){
		cin >> x[i] >> y[i];
		minn = min(minn, x[i] + y[i]);
	}
	sort(x + 1, x + n + 1);
	ll sum = 0, ans = 0;
	for(int i = 0; i <= n; i++){
		sum += x[i];
		if(sum > m) break;
		ans = max(ans, i + 2 * ((m - sum) / minn));		
	}
	cout << ans << endl;
	return 0;
}
