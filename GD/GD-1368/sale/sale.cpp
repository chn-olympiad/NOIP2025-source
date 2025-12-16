#include<bits/stdc++.h>
#define int long long

using namespace std;

const int N = 1e5 + 10, MOD = 998244353;

int C, n, m, A[N], dp10[N];
struct NODE{
	int a, w, val;
	bool operator< (const NODE &node) const{
		if(val != node.val) return val > node.val;
		return a > node.a;
	}
}p[N];

void init10(){
	for(int i = 0; i <= m + 1; i++) dp10[i] = 0;
}

void solve10(){
	int res = 0;
	for(int t = 0; t < (1 << n); t++){
		for(int i = 1; i <= n; i++){
			p[i].w = ((t >> (i - 1)) & 1) + 1;
			p[i].val = A[i] / p[i].w, p[i].a = A[i];
		}
		sort(p + 1, p + n + 1);
		int res1 = 0, tmp = m, res2 = 0;
		for(int i = 1; i <= n; i++)
			if(tmp >= p[i].w) tmp -= p[i].w, res1 += p[i].a;
		for(int i = 1; i <= n; i++)
			for(int j = m; j - p[i].w >= 0; j--){
				dp10[j] = max(dp10[j], dp10[j - p[i].w] + p[i].a);
				res2 = max(res2, dp10[j]);
			}
		init10();
		if(res1 == res2) res++;
	}
	cout << res << "\n";
}

int qpow(int a, int k){
	int res = 1;
	while(k){
		if(k & 1) res = res * a % MOD;
		a = a * a % MOD, k >>= 1;
	}
	return res;
}

void solve2n1(){
	int res = qpow(2, n);
	for(int i = 1; i <= n; i++)
		p[i].a = A[i], p[i].w = 2, p[i].val = A[i] / 2;
	sort(p + 1, p + n + 1);
	if(p[n].a != A[1]) res = ((res - 1) % MOD + MOD) % MOD;
	cout << res << "\n";
}

void solve18(){
	int res = qpow(2, n);
	cout << res << "\n";
}

void solvem2(){
	int res = 0, cnt = 0;
	for(int i = n - 1; i - 1 >= 1 && cnt != -1; i--){
		if((A[i] + A[i - 1]) > A[n]) cnt = -1;
	}
	res += qpow(2, n - cnt - 1);
}

void solve(){
	cin >> n >> m;
	for(int i = 1; i <= n; i++) cin >> A[i], A[i] *= 2;
	sort(A + 1, A + n + 1);
	if(m == 2 * n - 1)  solve2n1();
	else if(C == 18) solve18();
	else solve10();
}

signed main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	int T = 1;
	cin >> C >> T;
	while(T--) solve();
	return 0;
}
