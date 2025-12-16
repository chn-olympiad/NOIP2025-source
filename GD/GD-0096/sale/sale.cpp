#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int mod = 998244353, mxn = 5010;
int Sub, n, m, ans, a[mxn], pw[mxn], C[mxn][mxn];
void add(int &x,int y){x+=y;if(x>=mod)x-=mod;}
int qmd(int x){return x<mod?x:x-mod;}
int qpw(int x,int y=mod-2){int res=1;while(y>0){if(y&1)res=(ll)res*x%mod;x=(ll)x*x%mod;y>>=1;}return res;}
void solve(){
	ans = 0;
	int i, j, p, r;
	scanf("%d%d", &n, &m);
	for(i = 1; i <= n; i++){
		scanf("%d", &a[i]);
	}
	sort(a + 1, a + n + 1);
	for(i = 1; i <= n; i++){
		r = min(n, (n << 1) - m - i + 1);
		for(j = max(i + 1, n + 2 - m), p = 0; j <= r && a[i] << 1 > a[j]; j++){
			if(a[i] == a[j]) continue;
			while(p + 1 < i && a[i] + a[p + 1] < a[j]) p++;
//			printf("%d %d %d\n", i, j, p);
			ans = (ans + (ll)pw[p] * C[n - i - 1][m - n + j - 2]) % mod;
		}
	}
	printf("%d\n", qmd(pw[n] + mod - ans));
}
void init(){
	n = 5005;
	int i, j;
	for(i = 1, pw[0] = 1; i <= n; i++){
		pw[i] = qmd(pw[i - 1] << 1);
	}
	for(i = 0; i <= n; i++){
		C[i][0] = C[i][i] = 1;
		for(j = 1; j < i; j++){
			C[i][j] = qmd(C[i - 1][j - 1] + C[i - 1][j]);
		}
	}
}
int main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	int t = 1;
	scanf("%d%d", &Sub, &t);
	init();
	while(t--) solve();
	return 0;
}
