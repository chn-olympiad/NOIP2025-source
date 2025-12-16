#include<bits/stdc++.h>
using namespace std;
int a[50010], f[3001 * 4], f1[3001][3001 * 4];
void down(int u){
	f[u * 2] = max(f[u * 2], f[u]);
	f[u * 2 + 1] = max(f[u * 2 + 1], f[u]);
}
void build(int u, int l, int r){
	f[u] = -1e9;
	if(l == r) return ;
	int mid = (l + r) / 2;
	build(u * 2, l, mid);
	build(u * 2 + 1, mid + 1, r);
}
void add(int u, int l, int r, int l1, int r1, int sum){
	if(l >= l1 && r <= r1) f[u] = max(f[u], sum);
	else{
		int mid = (l + r) / 2;
		down(u);
		if(l1 <= mid) add(u * 2, l, mid, l1, r1, sum);
		if(r1 > mid) add(u * 2 + 1, mid + 1, r, l1, r1, sum);
	}
}
int q(int u, int l, int r, int x){
	if(l == r) return f[u];
	else{
		int mid = (l + r) / 2;
		down(u);
		if(x <= mid) return q(u * 2, l, mid, x);
		else return q(u * 2 + 1, mid + 1, r, x);
	}
}
void up(int id, int u){
	f1[id][u] = max(f1[id][u * 2], f1[id][u * 2 + 1]);
}
void add1(int id, int u, int l, int r, int x, int sum){
	if(l == r) f1[id][u] = sum;
	else{
		int mid = (l + r) / 2;
		if(x <= mid) add1(id, u * 2, l, mid, x, sum);
		else add1(id, u * 2 + 1, mid + 1, r, x, sum);
		up(id, u);
	}
}
int q1(int id, int u, int l, int r, int l1, int r1){
	if(l >= l1 && r <= r1) return f1[id][u];
	else{
		int mid = (l + r) / 2, sum = -1e9;
		if(l1 <= mid) sum = max(sum, q1(id, u * 2, l, mid, l1, r1));
		if(r1 > mid) sum = max(sum, q1(id, u * 2 + 1, mid + 1, r, l1, r1));
		return sum;
	}
}
int main(){
	// freopen("query.in", "r", stdin);
	// freopen("query.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int n, m;
	cin >> n;
	for(int i = 1;i <= n;i++) cin >> a[i];
		cin >> m;
		for(int len = 1;len <= n;len++){
			int sum = 0;
			for(int j = 1;j < len;j++) sum += a[j];
			build(1, 1, n);
			for(int j = len;j <= n;j++){
				sum += a[j];
				add(1, 1, n, j - len + 1, j, sum);
				sum -= a[j - len + 1];
				// cout << len << ' ' << j << ' ' << sum << endl;
			}
			for(int j = 1;j <= n;j++) add1(j, 1, 1, n, len, q(1, 1, n, j));
		}
		for(int i = 1;i <= m;i++){
			int l, r;
			unsigned long long ans = 0;
			cin >> l >> r;
			for(int j = 1;j <= n;j++){
				ans ^= 1ll * j * q1(j, 1, 1, n, l, r);
				// cout << j << ' ' << q1(j, 1, 1, n, l, r) << endl;
			}
			cout << ans << endl;
		}
	return 0;
}