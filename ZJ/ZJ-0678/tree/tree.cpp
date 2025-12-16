#include<bits/stdc++.h>
using namespace std;
const int N = 1e5+7;
int t,n,m;
int p[N];

void solve() {
	cin >> n >> m;
	for(int i=2;i<=n;i++) {
		cin >> p[i];
	}
	p[1] = 1;
	cout << n << "\n";
}

int main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin >> t;
	while(t--) solve();
}
