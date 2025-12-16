#include <iostream>
#include <cstdio>
#include <vector>
#include <bitset>
using namespace std;

typedef long long ll;

const int N = 8000 + 10;
const int inf = 2e9;

int n, m, fa[N];
vector<int> vc[N];

ll ans;
int dep[N];

int tot[N];
void dfs(int p) {
	tot[p] = 1;
	for (int t: vc[p]) {
		dep[t] = dep[p] + 1;
		dfs(t);
		tot[p] = max(tot[p], tot[t]+1);
	}
	if (tot[p] > dep[p] || tot[fa[p]] == 1) ans += tot[p];
	else tot[p] = tot[fa[p]];
//	cerr <<"here ans:"<< ans <<" tot[p]:"<< tot[p] << endl;
}

int main() {
	ios::sync_with_stdio(false);
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);

	int t;
	
	cin >> t;
	while (t--) {
		ans = 0;
		
		cin >> n >> m;
		for (int i = 1; i <= n; i++) vc[i].clear();
		for (int i = 2; i <= n; i++) {
			cin >> fa[i];
			vc[fa[i]].push_back(i);
		}
		dfs(1);
		cout << ans << endl;
	}
	
	return 0;
}


