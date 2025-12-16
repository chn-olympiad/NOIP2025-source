#include <bits/stdc++.h>
#define maxn 80010
#define ll long long

using namespace std;
long long a[maxn];

int main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	int t;
	cin >> t;
	while(t --) {
		int n, m;
		for(int i=1;i<n;++i) {
			cin >> a[i];
		}
		long long ans = 0;
		for(int i=1;i<=n;++i) {
			ans += a[i] - 2;
		}
		cout <<ans << '\n';
	}
	return 0;
}

