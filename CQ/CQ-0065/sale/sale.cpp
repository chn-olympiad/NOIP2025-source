#include<bits/stdc++.h>
#define ll long long
#define pii pair<int , int>
using namespace std;
const int MAXN = 5e5 + 5;
constexpr int MOD = 998244353;
int n , m;
ll C[5001][5001] , fac[5001];
struct node{
	int v , id;
	friend bool operator<(node x , node y) {return (x.v == y.v ? x.id > y.id : x.v < y.v);}
}e[MAXN];
void solve() {
	cin >> n >> m;
	for (int i = 1 ; i <= n ; i = -~i) cin >> e[i].v , e[i].id = i;
	if (m == 1) {
		cout << fac[n] << '\n';
		return;
	}
	stable_sort(e + 1 , e + n + 1); 
	ll ans = 0;
	for (int i = 1 ; i <= n ; i = -~i) {
		int Max = n - i , to = i;
		while(to > 1 && 2 * e[to - 1].v > e[i].v) to --;
		int cnt = i - to;
		int need = (m - 1) - Max;
		if (need <= 0 || Max + cnt < need) continue;
		int mid = 1;
		for (int j = i - 1 ; j >= to ; j --) {
			if (e[j].v == e[i].v) continue;
			int ql = e[i].v - e[j].v;
			while(e[mid].v < ql && mid + 1 <= j) mid ++;
			int xs = min(to - 1 , mid - 1) , nowcnt = i - j - 1;
			if (Max + nowcnt < need - 1) continue;
			ll mul = C[Max + nowcnt][need - 1] * fac[xs] % MOD;
			ans = (ans + mul) % MOD;
		} 
	}
	ans = (fac[n] - ans + MOD) % MOD;
	cout << ans << '\n';
}
int main() {
	freopen("sale.in" , "r" , stdin);
	freopen("sale.out" , "w" , stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr) , cout.tie(nullptr);
	fac[0] = 1;
	for (int i = 1 ; i <= 5000 ; i = -~i) fac[i] = 2ll * fac[i - 1] % MOD; 
	for (int i = 0 ; i <= 5000 ; i = -~i) {
		C[i][0] = 1;
		for (int j = 1 ; j <= i ; j = -~j) C[i][j] = (1ll * C[i - 1][j] + C[i - 1][j - 1]) % MOD;
	}
	int c , _;
	cin >> c >> _;
	while(_ --) solve();
	return 0;
}
/*
想假了，因为只要我的 m 没用完，那么就有可能出错
具体地
1 1 2 2 , m = 5
1 1 1 1 2 2 2 m = 7 
不对啊，等一下，好像只有当前 w = 2 , m = 1 的时候会出错
我只要前面选了的数，有一个代价是 1，而且没有当前这个价值高，不就行了！ 
那我枚举这两个数即可 
这次应该没考虑前后 1 + 1 的情况
假设我放到前面的 1 是 x
那么 [y - x , x] 都强制置为 2 不就行了吗
*/
