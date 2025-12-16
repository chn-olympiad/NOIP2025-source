#include<bits/stdc++.h>
#define int long long 
const int N = 1e5 + 10;
using namespace std;
int n, m;
int c1[N], c2[N];
int f[N];
signed main() {
	ios::sync_with_stdio(0),cin.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout); 
	cin >> n >> m;
	int minn = LLONG_MAX;
	for (int i = 1; i <= n; ++i) 
		cin >> c1[i] >> c2[i],minn = min(c1[i],minn);
	if (m > N) {
		cout << m/minn;
		return 0;
	}
	for (int i = 1; i <= n; ++i) {
		for (int j = m; j > 0; --j) {
			for (int k = 1; (k/2) * (c1[i] + c2[i]) + (k%2 == 1) * c1[i] <= j; ++k) {
				f[j] = max(f[j],f[j - ((k/2) * (c1[i] + c2[i]) + (k%2 == 1) * c1[i])] + k);
			}			
		}
	}
	cout << f[m];
//	cout << (4/2) * (c1[1] + c2[1]) + (4%2 == 1) * c1[1];
	return 0;
}
