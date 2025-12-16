#include <bits/stdc++.h>
using namespace std;

using i32 = int;
using i64 = long long;
using u64 = unsigned long long;
using pii = pair<i32, i32>;

#define FILE "query"
#define endl "\n"

const i32 N = 5e4 + 10;
const i32 Q = 1e3 + 50;

i32 n, q;
i64 a[N], s[N], k[N];

struct node { i32 l, r; } ipt[Q];

void checkA() {
	for (i32 j=1; j<=q; ++j) {
		if (ipt[j].l ^ ipt[j].r) return;
	}
	for (i32 j=1; j<=q; ++j) {
		i32 d = ipt[j].l;
		deque<i32> dq;
		for (i32 i=1; i<=n; ++i) {
			while (!dq.empty() && s[dq.back()+d-1]-s[dq.back()-1] < s[i+d-1]-s[i-1]) dq.pop_back();
			while (!dq.empty() && dq.front()+d-1 < i) dq.pop_front();
			dq.push_back(i);
			k[i] = s[dq.front()+d-1]-s[dq.front()-1];
		}
		u64 ans = 0;
		for (i32 i=1; i<=n; ++i) {
			ans ^= u64(i * k[i]);
		}
		cout << ans << endl;
	}
	exit(0); 
}

void solve() {
	cin >> n;
	for (i32 i=1; i<=n; ++i) {
		cin >> a[i];
		s[i] = a[i] + s[i-1];
	}
	cin >> q;
	for (i32 j=1; j<=q; ++j) {
		cin >> ipt[j].l >> ipt[j].r;
	}
	checkA();
	for (i32 j=1; j<=q; ++j) {
		for (i32 i=1; i<=n; ++i) {
			k[i] = -10000000000ll;
			for (i32 w=ipt[j].l; w<=ipt[j].r; ++w) {
				for (i32 p=max(i-w+1, 1); p<=i; ++p) {
					k[i] = max(k[i], s[min(p+w-1, n)]-s[p-1]);
				}
			}
		}
		u64 ans = 0;
		for (i32 i=1; i<=n; ++i) {
			ans ^= u64(i * k[i]);
		}
		cout << ans << endl;
	}
}

int main() {
	freopen(FILE ".in", "r", stdin);
	freopen(FILE ".out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	solve(); return 0;
}
