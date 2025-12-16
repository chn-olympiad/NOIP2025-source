#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MAXN = 1e3 + 10;
const ll p = 998244353;
inline ll read(){
	ll x = 0, f = 1; char c = getchar();
	while(c < '0' || c > '9'){if(c == '-')f = -1; c = getchar();}
	while(c >= '0' && c <= '9'){x = (x << 3) + (x << 1) + (c - '0'); c = getchar();}
	return f * x;
}
ll n, m, t, c, f[MAXN][MAXN * 2], bas[MAXN];
struct Node{
	ll v, w, c, id;
}a[MAXN];
int lowbit(int x){return x & -x;}
bool cmp(Node x, Node y){
	if(x.c != y.c)
		return x.c > y.c;
	if(x.v != y.v)
		return x.v > y.v;
}
bool cmp1(Node x, Node y){
	return x.id < y.id;
}
bool cmp2(Node x, Node y){
	return x.v > y.v;
}
int main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	c = read(), t = read();
	while(t--){
		n = read(), m = read();
		bas[0] = 1;
		for(int i = 1; i <= n; i++)
			bas[i] = bas[i - 1] * 2 % p;
		for(int i = 1; i <= n; i++)
			a[i].v = read(), a[i].id = i;
		if(c <= 5){
			ll ans = 0;
			for(ll i = 0; i < (1ll << n); i++){
				for(int j = 1; j <= n; j++)
					a[j].w = 1;
				for(int j = 0; j < n; j++)
					if((1ll << j) & i)
						a[j + 1].w = 2;
				for(int j = 1; j <= n; j++)
					a[j].c = a[j].v * (3 - a[j].w);
				sort(a + 1, a + n + 1, cmp);
				ll rm = m, ans1 = 0, ans2 = 0;
				for(int j = 1; j <= n; j++){
					if(rm - a[j].w >= 0)
						ans1 += a[j].v, rm -= a[j].w;
				}
				for(int j = 0; j <= n; j++)
					for(int k = 0; k <= m; k++)
						f[j][k] = 0;
				for(int j = 1; j <= n; j++)
					for(int k = m; k >= 0; k--){
						f[j][k] = f[j - 1][k];
						if(k >= a[j].w)
							f[j][k] = max(f[j - 1][k - a[j].w] + a[j].v, f[j][k]);
					}
				for(int k = 0; k <= m; k++)
					ans2 = max(ans2, f[n][k]);
				if(ans1 == ans2)
					ans++, ans %= p;
				sort(a + 1, a + n + 1, cmp1);
			}
			printf("%lld\n", ans);
		}
		else if(c == 18){
			ll ans = 1;
			for(int i = 1; i <= n; i++)
				ans = ans * 2 % p;
			printf("%lld\n", ans);
		}
		else if(c >= 7 && c <= 9 || c == 14 || c == 15){
//			cout << "yes";
			ll ans = 1;
			if(n == 1){
				printf("2\n");
				continue;
			}
			sort(a + 1, a + n + 1, cmp2);
			for(int i = 2; i <= n; i++){
				if(2 * a[i].v > a[1].v)
					continue;
				int L = i + 1, R = n + 1;
				while(L < R){
					int mid = (L + R) >> 1;
					if(2 * a[mid].v > a[1].v - 2 * a[i].v)
						L = mid + 1;
					else
						R = mid;
				}
//				cout <<"1:"<< i << ' ' << L << '\n';
				ans = (ans + bas[n - L + 1]) % p;
			}
			for(int i = 1; i <= n; i++){
				if(a[i].v == a[1].v)
					ans++;// cout << "2:" << i << '\n';
				else
					break;
			}
			for(int i = 1; i < n; i++){
				if(2 * a[i].v <= a[1].v)
					break;
				for(int j = i + 1; j <= n; j++){
					if(a[j].v + a[i].v <= a[1].v)
						break;
//					if(2 * a[j].v <= a[i + 1].v)
//						break;
					ans = (ans + bas[n - j]) % p;
//					cout << "3:" << i << ' ' << j << '\n';
				}
			}
			printf("%lld\n", ans);
		}
	}
	return 0;
}
