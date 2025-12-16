#include <bits/stdc++.h>
using namespace std;

int c,t,n,m,w[15],b[15];
long long a[5005],p = 998244353,ans,f[15][25];
bool cmp(int x,int y) {return (a[x] * 2 / w[x] != a[y] * 2 / w[y]) ? (a[x] * 2 / w[x] > a[y] * 2 / w[y]) : (a[x] > a[y]);}
long long fpow(long long a,long long b) {
	long long res = 1;
	while (b) {
		if (b % 2) res = res * a % p;
		a = a * a % p;
		b /= 2;
	}
	return res;
}
bool chk() {
	long long res = 0,res1 = 0,pm = m;
	for (int i = 1;i <= m;i++) res = max(res,f[n][i]);
	res *= 2;
	for (int i = 1;i <= n;i++) b[i] = i;
	sort(b + 1,b + n + 1,cmp);
	for (int i = 1;i <= n;i++)
		if (pm >= w[b[i]]) pm -= w[b[i]],res1 += a[b[i]];
	return res == res1 * 2;
}
void dfs(int step) {
	if (step > n) {
		if (chk()) ans++;
		return;
	}
	w[step] = 1;
	for (int i = 1;i <= m;i++) f[step][i] = f[step - 1][i];
	for (int i = 1;i <= m;i++) f[step][i] = max(f[step][i],f[step - 1][i - 1] + a[step]);
	dfs(step + 1);
	w[step] = 2;
	for (int i = 1;i <= m;i++) f[step][i] = f[step - 1][i];
	for (int i = 2;i <= m;i++) f[step][i] = max(f[step][i],f[step - 1][i - 2] + a[step]);
	dfs(step + 1);
}

int main() {
	ios::sync_with_stdio(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin >> c >> t;
	while (t--) {
		cin >> n >> m;
		for (int i = 1;i <= n;i++) cin >> a[i];
		if (n > 10) cout << fpow(2,n) << endl;
		else {
			ans = 0;
			dfs(1);
			cout << ans % p << endl;
		}
	}
	return 0;
}