#include <bits/stdc++.h>
#define int long long
using namespace std;
const int maxn = 1e6 + 5, mod = 1e9 + 7, inf = 2e18;
int n, m, mn = inf, a[maxn], b[maxn], ans;
struct nd{
	int id, w, w2; int op;
	bool operator < (const nd &tmp) const{
		if (op < 2 && tmp.op < 2){
			return (tmp.w ^ w) ? tmp.w < w : tmp.w2 < w2;
		}return tmp.w < w;
	}
};
priority_queue<nd> q;
priority_queue<int> q2;
main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin >> n >> m; bool fl = 0;
	for (int i = 1; i <= n; i++){
		cin >> a[i] >> b[i]; q.push({i, a[i] * 2, b[i] * 2, 1}); q.push({i, a[i] + b[i], 0, 2});
	}while(1){
		nd x = q.top(); q.pop(); 
		if (x.op == 1) q.push({x.id, b[x.id] * 2, a[x.id] * 2, 0});
		if (!x.op) q.push({x.id, a[x.id] * 2, b[x.id] * 2, 1});
		if (x.op == 2){
			if (q2.size() && (m / x.w) * 2 + 1 < ((m + q2.top()) / x.w * 2)){
				ans--; m += q2.top(); q2.pop(); ans += ((m / x.w) * 2); m %= x.w; 
			}else ans += ((m / x.w) * 2), m %= x.w;
		}else {if (m >= x.w / 2) q2.push(x.w / 2), m -= (x.w / 2), ++ans; else break;}
	}cout << ans;
}