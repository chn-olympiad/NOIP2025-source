#include<bits/stdc++.h>
#define ll long long
#define vc vector
#define psb push_back
#define pii pair<int, int>
#define F first
#define S second
using namespace std;
const ll md = 998244353;
ll C[6005][6005], ans, pw[10005];
ll n, m, t, c;
ll a[10005];
bool cmp(int a, int b){
	return a > b;
}
int main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	for(int i = 0; i <= 5000; i++){
		C[i][0] = 1;
		if(!i) pw[i] = 1;
		else pw[i] = pw[i - 1] * 2 % md;
		for(int j = 1; j <= i; j++) C[i][j] = (C[i - 1][j] + C[i - 1][j - 1]) % md;
	}
	cin >> c >> t;
	while(t--){
		ans = 0;
		cin >> n >> m;
		m -= 2;
		for(int i = 1; i <= n; i++) cin >> a[i];
		sort(a + 1, a + n + 1, cmp);
//		for(int i = 1; i <= n; i++) cout << a[i] << ' ';
//		cout << endl;
		for(int i = 1, j = 1; i <= n; i++){
			while(j < i && a[j] >= a[i] * 2) j++;
//			cout << i << ' ' << j << endl;
			for(int x = j, y = i + 1; a[x] > a[i]; x++){
				while(y <= n && a[y] + a[i] >= a[x]) y++;
//				if(m - (j - 1) - (x - j) > (j - 1) + (i - x - 1)) continue;
				if(m - (x - 1) > i - 2) continue;
				if(i < 2) continue;
				if(m < (x - 1)) continue;
//				cout << C[2][1] << endl;
//				if(y <= n) ans += C[(j - 1) + (i - x - 1)][m - (j - 1) - (x - j)] * (pw[n - y + 1] - 1) % md;
				if(y <= n) ans += C[i - 2][m - (x - 1)] * (pw[n - y + 1] - 1) % md;
//				cout << x << ' ' << y << ':' << ans << ',' << m - (x - 1) << ' ' << i - 2 << ' ';
//				ans += C[(j - 1) + (i - x - 1)][m - (j - 1) - (x - j)];
				ans += C[i - 2][m - (x - 1)];
				ans %= md;
//				cout << ans << endl;
			}
			ans %= md;
		}
//		ans %= md;
		cout << (pw[n] - ans + md) % md << endl;
	}
	return 0;
}
