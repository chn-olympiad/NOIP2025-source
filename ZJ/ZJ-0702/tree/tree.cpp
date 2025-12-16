#include<bits/stdc++.h>
using namespace std;
int son[8005],fa[8005],d[8005][8005],de[8005];
long long ans[8005],sum;
int main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);

	int t;
	cin >> t;
	while (t--) {
		int n,m;
		cin >> n >> m;
		fa[1] = -1;
		for (int i = 2; i <= n; i++) {
			int v;
			cin >> v;
			fa[i] = v;
			son[v]++;
			d[v][son[v]] = i;
		}
		for (int i = 1; i <= n; i++) {
			if (son[i] != 0) {
				bool f = true;
				for (int j = 1; j <= son[i]; j++) {
					if (son[d[i][j]] != 0)
						f = false;
				}
				if (f && i != 1) {
					de[i] = 1,ans[i] = son[i] + 1,sum++;
					int p = fa[i], k = i;
					while(p != -1) {
						ans[p] = max(ans[p],ans[k] + 1);
						k = p;
						p = fa[p];
					}
				}
			} else de[i] = 0;
		}
		for (int i = 1; i <= son[1]; i++)
			if (son[d[1][i]] == 0) sum++;

		for (int i = 1; i <= n; i++) {
			if (son[i] != 0) {
				sum += ans[i];
				for (int j = 1; j <= son[i]; j++) d[i][j] = 0;
			}
			son[i] = 0;
			fa[i] = 0;
			ans[i] = 0;
			de[i] = 0;
		}
		cout << sum << endl;
	}
	return 0;

}