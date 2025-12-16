#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long
#define db double
#define str string
#define fi first
#define se second
#define MP make_pair
#define pb push_back
#define pii pair<int,int>
#define pll pair<ll,ll>
#define all(x) (x).begin(),(x).end()
#define ms(a,t) memset(a,t,sizeof(a))
#define lowbit(x) ((x)&(-(x)))
const int maxn = 5000+10;
const int maxm = 2e5+10;
const ll INF = 0x3f3f3f3f;
const db eps = 1e-6;
const ll mod = 998244353;
int n,m;
ll a[maxn];
pll b[maxn];
ll pw[maxn];
int f[maxn][maxn];
void inc(int &x,int y) {
	x += y-mod; x += ((x>>31)&mod);
}
void init(int T) {
	pw[0] = 1; for(int i = 1; i <= T; i++) pw[i] = pw[i-1] * 2 % mod;
	for(int i = 0; i <= T; i++) {
		f[i][0] = 1;
		for(int j = 1; j <= i; j++) {
			f[i][j] = f[i-1][j];
			inc(f[i][j],f[i-1][j-1]);
		}
	}
}
bool cmp(int x,int y) {
	return a[x] < a[y];
}
void Solve() {
	cin >> n >> m;
//	cerr<<n<<' '<<m<<'\n';
	for(int i = 1; i <= n; i++) {
		cin >> a[i]; a[i] *= 2;
		b[i] = MP(a[i],-i);
	}
	sort(b+1,b+n+1);
	for(int i = 1; i <= n; i++) {
		a[i] = b[i].fi;
	}
	int p = 0;
	ll ans = 0;
	for(int i = 1; i <= n; i++) {
		int val = a[i] / 2;
		while(p < n && a[p+1] <= val) p++;
//		cerr<<i<<' '<<p<<'\n';
		int num = n-i;
		if(m-num-2 < 0 || m-num-2 > n) continue;
		int k = p;
		for(int j = p+1; j < i; j++) {
			ll tmp = f[n-j-1][m-num-2];
//			cerr<<j<<' '<<n-j-1<<' '<<m-num-2<<'\n';
			while(k >= 0 && a[k] + a[j] >= a[i]) k--;
			if(k >= 0) {
				tmp = tmp * (pw[k]) % mod;
				ans = (ans + tmp) % mod;
			}
		}
	}
	cout<<(pw[n] - ans + mod) % mod<<'\n';
}
int main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	init(5000);
	int id; cin >> id;
	int tt; cin >> tt; while(tt--)
	Solve();
	return 0;
}
// 11:06 200 not so ok
