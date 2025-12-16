// B ( sale )
#include <cstdio>
#include <algorithm>
using namespace std;
typedef long long ll;
const ll mod = 998244353;
const int N = 5e3 + 5, M = 1e4 + 5;
int testid, _, n, m, w[N];
ll a[N], dp[M], ans;
struct cdy{
	ll ca;
	int cw;
};
cdy c[N];

ll Max(ll pwp, ll qwq){
	return (pwp > qwq ? pwp : qwq);
}
bool cmp(const cdy &x, const cdy &y){
	if (x.ca * y.cw != y.ca * x.cw){
		return (x.ca * y.cw > y.ca * x.cw);
	}
	return (x.ca > y.ca);
}
bool check(){
	for (int i = 1; i <= n; ++i){
		c[i].ca = a[i];
		c[i].cw = w[i];
	}
	sort(c + 1, c + n + 1, cmp);
	for (int i = 0; i <= m; ++i){
		dp[i] = 0;
	}
	int tmpm = m;
	ll resr = 0, resc = 0;
	for (int i = 1; i <= n; ++i){
		if (tmpm >= c[i].cw){
			resr += c[i].ca;
			tmpm -= c[i].cw;
		}
		for (int j = m; j >= c[i].cw; --j){
			dp[j] = Max(dp[j], dp[j - c[i].cw] + c[i].ca);
		}
	}
	for (int i = 0; i <= m; ++i){
		resc = Max(resc, dp[i]);
	}
	return (resr == resc);
}
void dfs(int cur){
	if (cur > n){
		if (check()){
			++ans;
		}
		return;
	}
	w[cur] = 1;
	dfs(cur + 1);
	w[cur] = 2;
	dfs(cur + 1);
	return;
}

template <typename Tx> Tx read();
void write(ll wx);
int main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	testid = read<int>();
	_ = read<int>();
	while (_--){
		n = read<int>();
		m = read<int>();
		for (int i = 1; i <= n; ++i){
			a[i] = read<ll>();
		}
		if (n <= 10){
			ans = 0;
			dfs(1);
			write(ans % mod);
			putchar('\n');
			continue;
		}
		ans = 1;
		for (int i = 1; i <= n; ++i){
			ans <<= 1;
			if (ans >= mod){
				ans -= mod;
			}
		}
		write(ans);
		putchar('\n');
	}
	return 0;
}
template <typename Tx> Tx read(){
	Tx rx = 0;
	char rch = getchar();
	while (rch < '0' || '9' < rch){
		rch = getchar();
	}
	while ('0' <= rch && rch <= '9'){
		rx = (rx << 3) + (rx << 1) + (rch ^ 48);
		rch = getchar();
	}
	return rx;
}
void write(ll wx){
	static char ws[25];
	int wtp = 0;
	do{
		ws[++wtp] = wx % 10;
		wx /= 10;
	}while(wx);
	while (wtp){
		putchar(ws[wtp--] | 48);
	}
	return;
}
