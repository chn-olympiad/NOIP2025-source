#include<bits/stdc++.h>
using namespace std;
const unsigned long long MAXN = 5e4+10;
unsigned long long n, q, lst[MAXN], l_, r_;
int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin >> n;
	for(unsigned long long i = 1; i <= n; ++i) {
		cin >> lst[i];
		lst[i] += lst[i - 1];
	}
	cin >> q;
	while(q--) {
		cin >> l_ >> r_;
		unsigned long long max_num = 0;
		for(unsigned long long i = 1; i <= n - (r_ - l_); ++i) {
			for(unsigned long long j = i + l_ - 1; j < i + r_; ++j) {
				max_num = max(max_num, lst[j] - lst[i - 1]);
			}
		}
		cout << max_num << endl;
	}
	return 0;
}