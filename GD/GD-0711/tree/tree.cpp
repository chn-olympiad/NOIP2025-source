#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long
const int N = 8e3+100;
vector<int> E[N];

void solve () {
	int n, m; cin >> n >> m;
	for (int i = 1;i <= n;i++) E[i].clear();
	for (int i = 2, p;i <= n;i++) cin >> p, E[p].push_back(i);
	if (m == 2) {
		
	}
}

int main () {
	int _ = 1;
	scanf("%d", &_);
	while (_--) solve();
	return 0;
}
