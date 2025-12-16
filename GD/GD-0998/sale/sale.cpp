#include <bits/stdc++.h>
#define int long long
#define fi first
#define se second
using namespace std;
const int N = 1e4 + 5,mod = 998244353;

int n,m;
int f[N][N],g[N + 5][N + 5];
struct node{int sum,id;}a[N],b[N];
int fac[N + 5],ifac[N + 5];
int pre[N + 5];
int qpow(int x,int y){
	int res = 1;
	while (y){
		if (y & 1) res = res * x % mod;
		x = x * x % mod;y /= 2;
	}return res;
}
void init(){
	fac[0] = ifac[0] = 1;
	for (int i = 1;i <= N;i++) fac[i] = fac[i - 1] * i % mod;
	ifac[N] = qpow(fac[N],mod - 2);
	for (int i = N - 1;i >= 0;i--) ifac[i] = ifac[i + 1] * (i + 1) % mod;
	g[0][0] = 1;
	for (int i = 1;i <= N / 2;i++){
		for (int j = 1;j <= N;j++){
			g[i][j] = g[i - 1][j - 1];
			if (j >= 2) g[i][j] = (g[i][j] + g[i - 1][j - 2]) % mod;
		}
	}
	pre[0] = 1;
	for (int i = 1;i <= N;i++) pre[i] = (pre[i - 1] + qpow(2,i)) % mod;
}
int C(int x,int y){
	if (x < 0 || y < 0 || x < y) return 0;
	return fac[x] * ifac[y] % mod * ifac[x - y] % mod;
}
bool cmp(node x,node y){
	return (x.sum == y.sum) ? (x.id < y.id) : (x.sum > y.sum);
}
int prec[N][2],sufc[N];
void solve(){
	cin >> n >> m;
	for (int i = 1;i <= n;i++) cin >> a[i].sum,a[i].sum *= 2,a[i].id = i;
	sort(a + 1,a + 1 + n,cmp);
	int ans = 0,cnt = 0;
	if (m > n){
		for (int i = n;i < m;i++){
			int s = i - n;
			ans = (ans + C(n,s)) % mod;
		}
	}
	for (int i = 1;i <= n;i++){
		int cnt0 = 0,cnt1 = 0,cnt2 = 0;
		for (int j = 1;j <= n;j++){
			if (i == j) continue;
			if (cmp({a[j].sum / 2,a[j].id},a[i])) cnt2++;
			else if (cmp(a[j],a[i])) cnt1++;else cnt0++;
		}int xs = qpow(2,cnt0);
		for (int j = 0;j <= min(2 * cnt2,m - 1);j++) ans = (ans + xs * g[cnt2][j] % mod * C(cnt1,m - 1 - j) % mod) % mod/*,cout << 
		cnt2 << " " << j << " " << g[cnt2][j] << " " << C(cnt1,m - 1 - j) << "\n"*/;
//		cout << i << " " << a[i].sum << " " << cnt0 << " " << cnt1 << " " << cnt2 << " " << ans << "\n";
//		cout << i << " " << a[i].sum << " " << ans << "\n";
		if (m < 2) continue;
		cnt0 = 0,cnt1 = 0,cnt2 = 0;
		for (int j = 1;j <= n;j++){
			if (i == j) continue;
			if (cmp({a[j].sum / 2,a[j].id},{a[i].sum / 2,a[i].id})) cnt2++;
			else if (cmp(a[j],{a[i].sum / 2,a[i].id})) cnt1++;else cnt0++;
		}xs = qpow(2,cnt0);
		for (int j = 0;j <= min(2 * cnt2,m - 2);j++) ans = (ans + xs * g[cnt2][j] % mod * C(cnt1,m - 2 - j) % mod) % mod;
	}
//	if (m < 2){cout << ans << "\n";return;}
	for (int i = 1;i <= n;i++){
		int nw;
		for (int j = 1;j <= n;j++){
			b[j] = a[j];
			if (i == j) b[j].sum /= 2,nw = b[j].id;
		}stable_sort(b + 1,b + 1 + n,cmp);
		int id = 0;
		for (int j = 1;j <= n;j++) if (nw == b[j].id) id = j;
		sufc[id] = 0;
		for (int j = id - 1;j >= 1;j--) sufc[j] = sufc[j + 1] + (int)cmp({b[j].sum / 2,b[j].id},b[id]);
		for (int j = 1;j < id;j++){
			prec[j][0] = prec[j - 1][0];
			prec[j][1] = prec[j - 1][1];
			if (cmp({b[j].sum / 2,b[j].id},b[id])) prec[j][0]++;
			else prec[j][1]++;
		}if (prec[id - 1][0] * 2 == m - 1) cnt = (cnt + qpow(2,n - id)) % mod;
		if (m < 2) continue;
//		cout << i << " " << id << "---------\n";
//		for (int j = 1;j <= n;j++) cout << b[j].sum << " ";cout << "\n";
		for (int j = 1;j < id;j++){
			int l = id + 1,r = n,mid = 0,res = -1;
			while (l <= r){
				mid = l + r >> 1;
				if (b[j].sum + b[mid].sum >= b[id].sum * 2) res = mid,l = mid + 1;
				else r = mid - 1;
			}if (b[j].sum >= b[id].sum * 2) cnt = (cnt + C(prec[j - 1][0] + prec[j - 1][1],m - 2 - 2 * sufc[j + 1] - prec[j - 1][0])) % mod;
//			cout << j << " " << prec[j - 1][0] << " " << prec[j - 1][1] << " " << sufc[j + 1] << " " << cnt << "\n";
			if (res == -1) continue;
			int xs = ((res == n) ? (pre[n - id - 1]) : (pre[n - id - 1] - pre[n - res - 1]));
			cnt = (cnt + C(prec[j - 1][0] + prec[j - 1][1],m - 2 - 2 * sufc[j + 1] - prec[j - 1][0]) * xs % mod) % mod;
//			cout << res << " " << " " << xs << " " << C(prec[j - 1][0] + prec[j - 1][1],m - 2 - 2 * sufc[j + 1] - prec[j - 1][0]) << " " << cnt << "--------------------\n";
		}
	}cout << ans + cnt << "\n";
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);init();
	int T;cin >> T >> T;while (T--) solve();
	return 0;
}
/*
1 1
5 2
349819260 357654786 353737023 707474046 384461657
*/
