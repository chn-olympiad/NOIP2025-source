#include<bits/stdc++.h>
#define ll long long
using namespace std;

const int N = 5200;
const ll mod = 998244353 , inf = 1000000000;
int n , m , mi = 2e9;
ll f[N][N] , pw[N] , ans;
struct itm{ ll x , id , op; }a[N];
bool cmp(itm x , itm y) {
	if(x.x / x.op != y.x / y.op) return x.x / x.op > y.x / y.op;
	if(x.x != y.x) return x.x > y.x;
	return x.id < y.id;
}
void add(ll &x , ll y) { x = (x + y) % mod; }
void sol(int x) {
	int r = x;
	while(r < n && cmp(a[r + 1] , (itm){a[x].x , a[x].id , 2})) r ++;
//	if(a[n].x <= inf) {
		f[0][0] = 1;
		for(int i = 0;i < r;i ++) {
			for(int j = 0;j <= m;j ++) f[i + 1][j] = 0;
			if(i + 1 == x) {
				for(int j = 0;j <= m;j ++) f[i + 1][j] = f[i][j];
				continue;
			}
			for(int j = 0;j <= m;j ++) {
				if(i + 1 <= r) {
					add(f[i + 1][j + 1] , f[i][j]);
				if(i + 1 < x) add(f[i + 1][j + 2] , f[i][j]);
				else add(f[i + 1][j] , f[i][j]);
				}
				
			}
		}
//	}
	int tl = r + 1;
	ll sum = 0;
	for(int i = r;i >= 1;i --) {
		if(i == x) continue;
		while(tl <= n && a[tl].x + a[i].x >= a[x].x) tl ++;
		if(a[i].x < a[x].x && m - 1 - (sum + 1) >= 0) {
			add(ans , f[i - 1][m - 1 - (sum + 1)] * pw[n - tl + 1] % mod);
		}
		if(i <= x) sum += 2;
	}
}
/*
0 1
5 2
4 4 6 1 3 

0 1
5 2
271907339 543814678 242245883 29661456 242245883

23
*/
int v[N];


signed main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	int c , T; cin >> c >> T;
	pw[0] = 1;
	for(int i = 1;i < N;i ++) pw[i] = pw[i - 1] * 2 % mod;
	while(T --) {
		cin >> n >> m;
		ans = 0;
		for(int i = 1;i <= n;i ++)
			cin >> a[i].x , a[i].x *= 2 , a[i].id = i , a[i].op = 1;
		sort(a + 1 , a + n + 1 , cmp);
		bool fg = 1;
		for(int i = 2;i <= n;i ++) if(a[i].x != a[i - 1].x) fg = 0;
		if(m == 2 * n - 1 || fg) {
			cout << pw[n] << "\n";
			continue;
		}
		for(int i = 1;i <= n;i ++) {
			sol(i);
		}
		cout << (pw[n] - ans + mod) % mod << "\n";
	}
	
	return 0;
}
