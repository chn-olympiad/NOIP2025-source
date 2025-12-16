#include<bits/stdc++.h>
#define ll long long
#define vc vector
#define psb push_back
#define pii pair<int, int>
#define F first
#define S second
using namespace std;
int n;
ll m, ans, mn = 2e18, a[200005];
int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	for(int i = 1, b; i <= n; i++){
		cin >> a[i] >> b;
		mn = min(mn, a[i] + b);
	}
	sort(a + 1, a + n + 1);
	a[n + 1] = 1e18;
	for(int i = 1; i <= n + 1; i++)
		if(a[i] * 2 < mn){
			m -= a[i];
			ans++;
		}
		else{
//			cout << a[i] << ' ' << ans << endl;
			ans += 2 * (m / mn);
			m %= mn;
			if(m >= a[i]) ans++;
			else ans += max(0ll, -1 + 2 * ((m + a[i - 1]) / mn));
			break;
//			ans += max(0ll, -1 + )
		}
	cout << ans;
	return 0;
}
