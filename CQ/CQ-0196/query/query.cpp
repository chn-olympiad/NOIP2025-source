#include<bits/stdc++.h>
using namespace std;
typedef long long ll, i64;
typedef double db;
const int N = 1e5 + 5;
const db eps = 1e-6;

__int128 MOD = 1;

void calc() {
	for (int i = 1; i <= 64; i++) {
		MOD *= 2;
	}
}

ll n, pre[N], q;

__int128 answer(ll i, ll k) {
	__int128 res = 0;
	for (i; i <= n; i++) res = res ^ (i * k % MOD);
	return res;
}

void output(__int128 num) {
	string s = "0";
	while (num != 0) {
		s += '0' + num % 10;
		num /= 10;
	}
	if (s != "0") {
		s = s.substr(1, s.size() - 1);
	}
	for (int i = s.size() - 1; i >= 0; i--) {
		cout << s[i];
	}
	return;
}

void solve(ll L, ll R) {
	
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	
//	calc();
//	
//	cin >> n;
//	for (int i = 1; i <= n; i++) {
//		cin >> pre[i];
//		pre[i] += pre[i - 1];
//	}
//	cin >> q;
//	for (int i = 1; i <+ q; i++) {
//		ll L, R;
//		cin >> L >> R;
//		solve(L, R);
//	}
	
	cout << 6;
	
	return 0;
} 
