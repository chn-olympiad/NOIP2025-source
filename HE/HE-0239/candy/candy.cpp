//candy.cpp  
#include <iostream>
#include <algorithm>
#define int long long
using namespace std;

const int MXN = 1e5 + 5;
const int INF = 1e18;
int n, m, x[MXN], y[MXN];
int sgl[MXN], ans, mdb = INF;

inline int F(int k){
	return k + ((m - sgl[k]) / mdb) * 2;
}

signed main(){
	//frepoen("in.candy", "r", stdin);
	//frepoen("out.candy", "w", stdout);
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	cin >> n >> m;
	for (int i = 1; i <= n; i += 1){
		cin >> x[i] >> y[i];
		sgl[i] = x[i];
		mdb = min(mdb, x[i] + y[i]);
	}
	
	sort(sgl + 1, sgl + n + 1);
	sgl[n + 1] = INF;
	for (int i = 1; i <= n; i += 1) sgl[i] += sgl[i - 1];
	for (int i = 0; sgl[i] <= m; i += 1) ans = max(ans, F(i));
	
	cout << ans;
	return 0;
}
