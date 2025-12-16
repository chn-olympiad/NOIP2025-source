#include<bits/stdc++.h>
using namespace std;

int c, t;
int n, m;
pair<int, int> a[5005];

const int mod = 998244353;

bool cmp(pair<int, int> x, pair<int, int> y) {
	return x.second > y.second || (x.second == y.second && x.first < y.first);
}

int search(int l, int r, int v, int id) {
	if(l >= r) return r;
	int mid = (l + r) / 2;
	if(a[mid].second > v || (a[mid].second == v && a[mid].first < id)) return search(mid + 1, r, v, id);
	else return search(l, mid, v, id);
}

signed main() {
	
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	
	cin >> c >> t;
	while(t--) {
		long long ans = 0;
		cin >> n >> m;
		for(int i = 1; i <= n; i++) cin >> a[i].second, a[i].first = i;
		sort(a + 1, a + n + 1, cmp);
		for(int i = 1; i <= n; i++) {
			int split = search(1, i - 1, a[i].second * 2, a[i].first); 
			
		}
	}
	
	return 0;
}
