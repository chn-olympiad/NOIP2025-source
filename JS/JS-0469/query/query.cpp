#include <bits/stdc++.h>

using namespace std;

#define int long long
#define endl "\n"

const int N = 5e4 + 10, inf = -0x7f7f7f7f7f7f7f7f;
int n, q, l, r;
int a[N], s[N];
int k[N];

void work(){
	memset(k, -0x7f, sizeof k);
	cin >> l >> r;
	for(int i = 1;i <= n;i ++){
		for(int j = l;j <= r;j ++){
			int tmp = s[i + j - 1] - s[i - 1];
			for(int x = i;x <= i + j - 1;x ++){
				k[x] = max(k[x], tmp);
			}
		}
	}
	unsigned int ans = 0;
	for(int i = 1;i <= n;i ++){
		ans ^= (i * k[i]);
	}
	cout << ans << endl;
}

signed main(){
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	cin >> n;
	for(int i = 1;i <= n;i ++){
		cin >> a[i];
		s[i] = s[i - 1] + a[i];
	}
	cin >> q;
	while(q --) work();
	return 0;
}
// g++ query.cpp -o query -std=c++14 -O2 -Wall; ./query