#include <bits/stdc++.h>
#define ll long long
#define rep(i,a,b) for (long long i = a; i < b; ++ i)
using namespace std;

const ll mod = 998244353;

int c, t;
int n, m;
ll ans[50020];

struct candy {
	ll i, p;
	bool is1;
} a[5020 * 2];

bool cmp(candy a, candy b) {
	if (a.p != b.p) return a.p > b.p;
	else if (a.p*(2-a.is1) != b.p*(2-b.is1)) return a.p*(2-a.is1) > b.p*(2-b.is1);
	else return a.i < b.i;
}

bool ci[5020 * 2]; //candy[i]是否已购
int cnt;//未定的价格数

bool mem[5020 * 2];//记忆化 
bool iswrong(int i0) {
				//printf("\n---iswrong(i0=%d)---\n", i0);
	if (mem[i0]) return (mem[i0] == 1)? 1 : 0;
	ll next1 = 0;
	ll prev1 = 0;
	//找下一个1的p 
	for (int i = i0; i < n; ++ i) if (a[i].is1) {
		next1 = a[i].p;
		break;
	}
	//找上一个1的p
	for (int i = i0 - 1; i; -- i) if (a[i].is1) {
		prev1 = a[i].p;
		break;
	}
	bool r = next1 + prev1 < a[i0].p * 2;
	mem[i0] = r ? 1 : -1;
	return r;
}

ll dfs(int p, int i) { // 剩余钱数；当前下标；返回亏次数 
							//printf("\n---dfs(p=%d,i=%d)---\n", p, i);
	if (!p) return 0;
	if (i >= n) return 0; //买穿 
	if (ci[a[i].i]) return dfs(p, i+1); //已买1
	
	if (p == 1 && !a[i].is1) return (iswrong(i)?1:0) * cnt; //将跳过2时判断是否亏 次数乘以未定的价格数 
							//cerr << p <<' '<<i << '\n';
	if (!a[i].is1 && !ci[a[i].i]) return dfs(p - 2, i + 1); //遇2未买1
							//cerr << p <<' '<<i << '\n';
	int r = 0;
	ci[a[i].i] = 1;
	cnt ++;
	r += dfs(m - (a[i].is1 ? 1 : 2), i + 1); //要
	ci[a[i].i] = 0;
	cnt --;
	r += dfs(m, i + 1); //不要
	return r;
}

ll qpmem[5020];
ll qp2(int x) { //2^x
	ll r;
	if (qpmem[x]) return qpmem[x];
	if (x == 1) r = 2;
	else r = qp2(x/2) * qp2(x-(x/2)) % mod;
	qpmem[x] == r;
	return r;
}
ll solve() {
	memset(a, 0, sizeof(a));
	memset(mem, 0, sizeof(mem));
	cin >> n >> m;
	if (m == 1 || m == (2*n-1))return qp2(n);
	rep(i, 0, n) {
		a[i].i = i;
		a[i + n].i = i;
		a[i].is1 = 1;
		a[i + n].is1 = 0;
		cin >> a[i + n].p;
		a[i].p = 2 * a[i + n].p; // 性价比和现价反比 
	}
	//性价比由高到低排列
	sort(a, a + 2 * n, cmp);
				//rep (i, 0, 2 * n) printf("%d %d %d\n", a[i].i, a[i].p, a[i].is1);
	//dfs
	return qp2(n) - dfs(m, 0);
}


int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	cin >> c >> t; 
	rep (i, 0, t) ans[i] = solve();
	rep (i, 0, t) cout << ans[i] << '\n'; 
	return 0;
}
