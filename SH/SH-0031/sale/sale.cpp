#include<bits/stdc++.h>
#define int long long
using namespace std;
const int MOD = 998244353;
char buf[1<<21],*p1,*p2;
#define gc() (p1 == p2 && (p2 = (p1 = buf) + fread(buf,1,1<<20,stdin),p1 == p2) ? 0 : *p1++)
template <typename T>
inline void read(T& x){
	x = 0;
	int f = 1;
	char ch = gc();
	while(!isdigit(ch)){
		if(ch == '-') f = -1;
		ch = gc();
	}
	while(isdigit(ch)){
		x = (x << 1) + (x << 3) + ch - '0';
		ch = gc();
	}
	x *= f;
}
int c,T;
int n,m;
int a[5010];
bool cmp(int x,int y){
	return x > y;
}
int C[5010][5010];
int CC(int a,int b){
	if(a < 0 || b < 0 || a < b) return 0;
	return C[a][b];
}
int pw[5010];
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	pw[0] = 1;
	for(int i = 1; i <= 5005; i++) pw[i] = pw[i - 1] * 2 % MOD;
	for(int i = 0; i <= 5005; i++) for(int j = (C[i][0] = 1); j <= i; j++) C[i][j] = (C[i - 1][j] + C[i - 1][j - 1]) % MOD;
	read(c),read(T);
	while(T--){
		read(n),read(m);
		for(int i = 1; i <= n; i++) read(a[i]);
		sort(a + 1,a + n + 1,cmp);
		int ans = 0;
		for(int p = 1; p <= n; p++){
			int pos = n + 1;
			for(int q = p + 1; q <= n; q++){
				while(pos - 1 >= 1 && a[pos - 1] + a[q] < a[p]) pos--;
				if(2 * a[q] <= a[p] || a[q] >= a[p]) continue;
				int len = min(n + 1 - pos,n + 1 - q);
				int tmp = pw[len];
				(ans += CC(q - 2,m - p - 1) * tmp % MOD) %= MOD;
			}
		}
		int ALL = 1;
		for(int i = 1; i <= n; i++) (ALL *= 2) %= MOD;
		printf("%lld\n",(ALL - ans + MOD) % MOD);
	}
	return 0;
}
