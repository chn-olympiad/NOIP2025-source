#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e3 + 5, mod = 998244353;
int a[N], n, m, res, ans;
struct node{
	int x, val;
}p[N];
int v[N], vis[N];
int ksm(int x, int k){
	if(k == 0)return 1;
	if(k == 1)return x;
	int t = ksm(x, k >> 1);
	t *= t, t %= mod;
	if(k & 1)t *= x, t %= mod;
	return t;
}
void dfs2(int k, int sum, int uu){
	if(k == n + 1){
		res = max(res, sum);
		return;
	}
	for(int i = 1;i <= n;i ++){
		if(vis[i])continue;
		if(v[i] > uu)continue;
		vis[i] = 1;
		dfs2(k + 1, sum + a[i], uu - v[i]);
		vis[i] = 0;
	}
	return;
}
bool cmp(node u, node v){
	return u.val * 2 / u.x < v.val * 2 / v.x;
}
bool chk(){
	res = -1;
	for(int i = 1;i <= n;i ++)p[i].x = v[i], p[i].val = a[i];
	dfs2(1, 0, m);
	sort(p + 1, p + n + 1, cmp);
	int w = m, R = 0;
	for(int i = 1;i <= n;i ++){
		if(w < p[i].x)continue;
		w -= p[i].x;
		R += p[i].val;
	}
	return res == R;
}
void dfs1(int k){
	if(k == n + 1){
		if(chk())ans ++, ans %= mod;
		return;
	}
	v[k] = 1, dfs1(k + 1);
	v[k] = 2, dfs1(k + 1);
	return;
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	int c, T;cin >> c >> T;
	while(T --){
		cin >> n >> m;
		for(int i = 1; i<= n;i ++)cin >> a[i];
		bool f = 1;
		for(int i = 2;i <= n;i ++)if(a[i - 1] != a[i])f = 0;
		if(f){
			cout << ksm(2, n) << '\n';
			continue;
		}
		dfs1(1);
		cout << ans << '\n';
		ans = 0;
	}
	return 0;
}
//operator
//priority
