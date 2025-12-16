#include <bits/stdc++.h>
using namespace std;

int t, n, m, p[8010];

int main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	cin >> t;
	while (t--){
		cin >> n >> m;
		for (int i = 2; i <= n; ++i)
			cin >> p[i];
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
