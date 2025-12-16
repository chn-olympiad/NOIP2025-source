#include <bits/stdc++.h>
using namespace std;

#define ri register int
#define il inline
#define ll long long
#define inf 0x3f3f3f3f
const int N = 5005;
const int mod = 998244353;
il ll read();

ll c, t, n, m, ans;
ll p2[N];
struct node {
	ll num, t;
	bool vis;
} z[N];

il bool cmp(node a, node b) {
	return a.num + a.num * (b.vis) > b.num + b.num * (a.vis);
}
int main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	p2[0] = 1;
	for (ri i=1; i<=5000; i++) {
		p2[i] = (p2[i - 1] * 2) % mod;
	}
	cin >> c >> t;
	while (t--) {
		cin >> n >> m;
		for (ri i=1; i<=n; i++) {
			z[i].num = read();
			z[i + n].num = z[i].num;
			z[i].vis = 0;
			z[i + n].vis = 1;
			z[i].t = z[i + n].t = i;
		}
		sort(z + 1, z + 2 * n + 1, cmp);
		ans = p2[n];
//		for (ri i=1; i<=n*2; i++) {
//			cout << z[i].num << " " << z[i].vis << "\n";
//		}
		for (ri i=0; i<=p2[n]; i++) {
			int pd = 0;
			int a = 0, b = 0, c = 0, mn = m;
			for (ri j=1; j<=n*2; j++) {
				if (((i >> z[j].t - 1) & 1) != z[j].vis) {
					continue;
				}
//				cout << z[j].num << " " << z[j].vis << "  ";
				if (!z[j].vis) {
					if (mn == 1) {
						pd = -1;
						mn--;
						break;
					} else if (pd == 2) {
						pd = -2;
						c = z[j].num;
						break;
					} else {
						mn--;
						a = z[j].num;
						pd = 0;
					}
				} else {
					if (pd == 2) continue;
					if (pd == 0){
						b = z[j].num;
						pd = 1;
					}
					if (mn == 1) {
						mn--;
						pd = 2;
						continue;
					} 
					if (mn == 2) {
						pd = -1;
						mn = 0;
						break;
					}
					mn -= 2;
				}
			}
//			cout << "\n";
			if (pd == -1) continue;
			else if (mn == 0) {
				if (a + c < b && a) {
					ans--;
				}
//				cout << "!!!" << " " << a << " " << b << " " << c << " \n"; 
			}
		}
		cout << ans << "\n";
	}
	return 0;
}
il ll read()
{
	ll x = 0, f = 1;
	char c = getchar();
	while (c < '0' || '9' < c) {
		if (c == '-') {
			f = -1;
		}
		c = getchar();
	}
	while ('0' <= c && c <= '9') {
		x = x * 10 + c - 48;
		c = getchar();
	}
	return x * f;
}
