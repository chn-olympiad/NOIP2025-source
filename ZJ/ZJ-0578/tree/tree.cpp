#include<bits/stdc++.h>
using namespace std;
const int maxn = 8e3 + 7;
int p[maxn];

int main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int t; cin >> t;
	while(t--){
		int n, m; cin >> n >> m;
		for(int i = 1; i <= n; ++i){
			cin >> p[i];
		}
		if(m == 1) cout << n + 1 << endl;
		else cout << m * n << endl;
	}
	
	return 0;
}
