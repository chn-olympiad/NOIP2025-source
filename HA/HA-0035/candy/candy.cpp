#include<bits/stdc++.h>

using namespace std;

template <typename T> inline T read ();
template <typename T> inline void write (T x);

// 8.37 写完代码 
// 9.30 通过所有大洋里 

int main () {
	freopen("candy.in" , "r", stdin );
	freopen("candy.out", "w", stdout);
	int n = read<int>(); long long m = read<long long>(), mn = 0x3f3f3f3f3f3f3f3f, v = 0x3f3f3f3f3f3f3f3f; double mnsi = 0;
	vector<pair<long long, long long>> sig(n + 5);
	for (int i = 1; i <= n; i++) {
		int x = read<int>(), y = read<int>();
		if (mn == x + y && v > x) v = x; 
		if (mn > x + y) mn = x + y, mnsi = (x + y) / 2.0, v = x;
		sig[i] = {x, y};
	}
//	cout << mn << " " << v << " " << mnsi << " " << m << '\n';
	mnsi = min((double)v, mnsi);
	sort(sig.begin() + 1, sig.begin() + n); long long cnt = 0; bool f = 1;
//	cout <<"!" << sig[22].first <<'\n';
//	for (int i = 1; i <= 28; i++) cout << sig[i].second << " ";
//	cout << '\n';
//	for (int i = 1; i <= 28; i++) cout << sig[i].first << " ";
//	cout << '\n'; 
	vector<int> va, vb; va.reserve(n); vb.reserve(n);
	for (int i = 1; i <= n; i++) {
		if (m < sig[i].first) break;
		if (m < mn) f = 0;
		if (sig[i].first > mnsi && f) break;
//		if (sig[i].first == 128) break;
//		cout << sig[i].first  << " " << sig[i].second << '\n';
		va.push_back(sig[i].second);
		vb.push_back(sig[i].first);
		++cnt;
		m -= sig[i].first;
	}
//	cout << '\n';
	if (m > 0) { cnt += m / mn * 2; m %= mn; }; va.push_back(v);
//	cout << m << '\n'; 
	sort(va.begin(), va.end());
	for (int i = 0; i < va.size(); i++) if (m >= va[i]) m -= va[i], ++cnt;
//	cout << m << '\n';
	for (int i = vb.size() - 1; i >= 0; i--) {
		if (m + vb[i] >= mn) ++cnt, m += vb[i], m -= mn;
	}
	write(cnt); putchar('\n');
	return 0;
}

/*
3 15
1 7
2 3
3 1
*/

template <typename T> inline T read () {
	T x = 0; bool f = 1;
	char c = getchar();
	while (c < '0' || c > '9') { if (c == '-') f = 0; c = getchar(); }
	while (c <= '9' && c >= '0') x = (x << 1) + (x << 3) + (c ^ 48), c = getchar();
	return f ? x : -x;
}

template <typename T> inline void write (T x) {
	if (x < 0) x = -x, putchar('-');
	if (x > 9) write(x / 10);
	putchar(x % 10 + 48);
}

