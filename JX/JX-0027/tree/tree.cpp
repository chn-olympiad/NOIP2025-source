#include <bits/stdc++.h>

using namespace std;

const int MAXN = 500;

int n, m, h[MAXN];

void solve() {
	scanf("%d%d", &n, &m);
	for(int i = 1, a; i < n; i++) scanf("%d", &a);
	printf("%d\n", n+1);
}

int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int T;
	scanf("%d", &T);
	while(T--) solve();
}