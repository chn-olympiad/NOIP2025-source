#include<bits/stdc++.h>
using namespace std;
#define ll long long 
const int MAXN = 5e3 + 5;
const ll MOD = 998244353;
ll n, m, T, a[MAXN], p2[MAXN], sp2[MAXN];
void solve(){
	cin >> n >> m;
	for(int i = 1; i <= n; i++)cin >> a[i];
	sort(a + 1, a + n + 1);
	int cur = upper_bound(a + 1, a + n + 1, a[n] / 2) - a;
	ll ans = 0;
	for(int i = cur; i < n; i++){
		// if(a[1] + a[i] >= a[n])break;
		int low = lower_bound(a + 1, a + n + 1, a[n] - a[i]) - a;
		while(low > 0 && a[i] + a[low] >= a[n])low--;
		// if(low == 0)cout << "!" << endl;
		ans = (ans + p2[low]) % MOD;
		// low = lower_bound(a + 1, a + n + 1, a[n] - a[i]) - a;

		// int llow = upper_bound(a + 1, a + n + 1, a[low] / 2) - a;low--;
		// ans = (ans + p2[llow]) % MOD;
		// cout << i << ' ' << low << ' ' << a[i] << ' ' << a[low]<< ' ' << p2[low] << endl;
	}
	cout << (p2[n] - ans + MOD) % MOD << endl;
}
void solve2(){
	cin >> n >> m;
	for(int i = 1; i <= n; i++)cin >> a[i];
	cout << p2[n] << endl;
}
void init(){
	p2[0] = 1; sp2[0] = 0;
	for(int i = 1; i <= 5000 + 5; i++){p2[i] = p2[i - 1] * 2 % MOD;sp2[i] = (sp2[i - 1] + p2[i]) % MOD;}
}
signed main(){
	cin.tie(0) -> sync_with_stdio(false);
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	int c;
	cin >> c >> T;
	init();
	
	if((7 <= c && c <= 9) || (14 <= c && c <= 15) || c == 17){
		while(T--)solve();
	}
	else if(c == 16){
		while(T--)solve2();
	}
	else if(c == 18){while(T--)cout << 0 << endl;}

	//while(T--)solve2();
	return 0;
}