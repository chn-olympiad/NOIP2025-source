#include <bits/stdc++.h>

using namespace std;
typedef long long ll;
const int N = 8010;
int fa[N];
int n,m;
void solve() {
	cin >> n >> m;
	cout << n + 1 << endl;
}

int main() {
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	cin >> T;
	while(T--) {
		solve();
	}
	return 0;
}