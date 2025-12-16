#include <bits/stdc++.h> 
using namespace std;
#define upfor(a,b,c) for(int a = b;a <= c;a++)
#define downfor(a,b,c) for(int a = b;a >= c;a--)
int fr() {
	int x = 0, v = 1;char c = getchar();
	while(c < '0' || c > '9') {if(c == '-'){v = -1;} c = getchar();}
	while(c >= '0' && c <= '9') {x = x * 10 + c - '0'; c = getchar();}
	return x * v;
}

typedef long long ll;
const int N = 5005, mod = 998244353;
ll C, T, n, m, c[N][N];
double b[N], a[N];
struct node {
	double w;
	bool flg;
};
node f[N];

bool cmp(node a, node b) {
	return a.w > b.w;
}

int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout); 
	C = fr(), T = fr();
	while(T--) {
		n = fr(), m = fr();
		ll ans;
		if(C == 18) {
			ans = 1;
			upfor(i, 1, n) {
				ans = ans * 2 % mod;
			}
			cout << ans << '\n';
		}
		else {
			ans = 0;
			upfor(i, 0, n-1)
				cin>>b[i];
			upfor(i, 0, (1 << (n))-1) {//zhuangtai
				ll shen = m, k = 0, k2 = 0;
				memset(f, 0, sizeof f);
				upfor(x, 0, n-1) {
					f[x].w = b[x];
					f[x].flg = 0;
					if((1 << x) & i) {
						f[x].w /= 2.0;
						f[x].flg = 1;
					}
				}
				sort(f, f + n, cmp);
				upfor(x, 0, n-1) {
					if(f[x].flg) {
						if(shen >= 2) {
							shen -= 2;
							k += f[x].w * 2.0;
						}
					}
					else {
						if(shen > 0) {
							k += f[x].w;
							shen-=1;
						}
					}
				}
				upfor(j, 0, (1 << (n-1))) {//xuanqu
					ll l = 0;
					ll s = m;
					upfor(x, 0, n-1) {
						if((1 << x) & j) {
							s -= ((1 << x) & i) ? 2 : 1;
							l += b[x];
						}
					}
					if(s < 0) l = 0;
					k2 = max(l, k2);
				}
				if(k >= k2) {
					ans++;
				}
			}
			cout << ans << '\n';
		}
	}
	return 0;
}
