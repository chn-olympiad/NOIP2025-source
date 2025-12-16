#include <bits/stdc++.h>
using namespace std;

const int maxn = 5e4+10;
int a[maxn], s[maxn], maxx[maxn];

int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	int n, m;
	cin >> n;
	for(int i=1; i<=n; i++) {
		cin >> a[i];
		s[i] = s[i-1] + a[i]; 
	}
	cin >> m;
	while(m--) {
		int ll, rr;
		cin >> ll >> rr;
		for(int len=ll; len<=rr; len++) {
			for(int l=1; l+len-1<=n; l++) {
				int r = l+len-1;
				for(int i=l; i<=r; i++) {
					maxx[i] = max(maxx[i], s[r]-s[l-1]);
				}
			}
		}
		unsigned long long ans = 0;
		for(int i=1; i<=n; i++) {
			ans = ans ^ (i*maxx[i]);
		}
		cout << ans << "\n";
	}
	return 0;
}

