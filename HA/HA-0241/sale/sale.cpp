#include<bits/stdc++.h>
using namespace std;
#define int long long 
#define Air
inline int read(){
	int t = 0, f = 1;
	char ch = getchar();
	while(ch < '0' || ch > '9'){
		if(ch == '-') f = -f;
		ch = getchar();
	}
	while(ch >= '0' && ch <= '9'){
		t = t * 10 + ch - '0';
		ch = getchar();
	}
	return t *f;
}
int n, m;
const int N = 5010, MOD = 998244353;
int a[N]; 
int qqpw[N];
int C[N][N];

void work(){
	n = read();
	m = read();
	for(int i = 1; i <= n; i++){
		a[i] = read() * 2;
	}
	if(n == 1){
		cout << 2 << '\n';
		return ;
	}
	if(m == 1){
		cout << qqpw[n] << '\n';
		return ;
	}
	sort(a + 1, a + 1 + n);
	int ans = 0;
	for(int i = n; i >= 1; i--){
		if(n - i >= m - 1) break;
		int id = upper_bound(a + 1, a + 1 + n, a[i] / 2) - a;
		int tp = 0;
		for(int j = i - 1; j >= id; j--){//枚举最后一个
			int tot = n - j - 1;//还能决策的 
			if(m - 2 - n + i > tot) continue;
			int rt = C[tot][m - 2 - n + i];
			int val = a[i] - a[j];
			int rid = lower_bound(a + 1, a + 1 + n, val) - a - 1;
			if(val == 0) continue;
			rt *= qqpw[rid];
			rt %= MOD; 
			tp += rt;
			tp %= MOD;
		}
		ans += tp;
		ans %= MOD;
	} 
	ans = qqpw[n] - ans + MOD;
	ans %= MOD;
	cout << ans << '\n';
}
signed main(){
#ifdef Air	
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	C[0][0] = 1;
	qqpw[0] = 1;
	for(int i = 1; i < N; i++){
		C[i][0] = 1;
		qqpw[i] = qqpw[i - 1] * 2 % MOD;
		for(int j = 1; j <= i; j++){
			C[i][j] = C[i - 1][j - 1] + C[i - 1][j];
			C[i][j] %= MOD;
		}
	}
	read();
	int TCS = read();
	while(TCS --){
		work();
	}
	return 0; 
}
