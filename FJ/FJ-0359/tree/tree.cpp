#include <bits/stdc++.h>
#define int long long
using namespace std;
int t, n, m;
int p[8001];
signed main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	cin >> n >> m;
	for (int i = 1; i <= n - 1; i++) cin >> p[i];
	cout << n - 1;
	return 0;
}

