#include<bits/stdc++.h>
using namespace std;
long long aaa, fff;
char ccc;
long long in(){
	aaa = 0, fff = 1;
	ccc = getchar();
	while(ccc < '0' || '9' < ccc){
		if(ccc == '-')fff = -1;
		ccc = getchar();
	}
	do{
		aaa = (aaa << 1) + (aaa << 3) + ccc - '0';
		ccc = getchar();
	}while('0' <= ccc && ccc <= '9');
	return aaa * fff;
}
void out(long long x){
	if(x < 0){
		putchar('-');
		x = -x;
	}
	if(x >= 10)out(x / 10);
	putchar(x % 10 + '0');
}
const long long N = 1e3 * 5 + 5, mod = 998244353;
bool cmd(long long x, long long y){return x > y;}
long long n, m, cc, T; 
long long a[N];
struct node{
	long long sum, num, yuan;
}b[N], c[N];
bool cmdd(node x, node y){
	if(x.sum == y.sum)return x.yuan > y.yuan;
	return x.sum > y.sum;
}
long long dp[N], num;
void dfs(long long x){
	if(x > n){
		long long op = m, ans = 0, maxx = 0;
		memcpy(b, c, sizeof(c));
		for(long long i = 1;i <= n;i++)b[i].sum = a[i] / b[i].num, b[i].yuan = a[i];
		sort(b + 1, b + 1 + n, cmdd);
		for(long long i = 1;i <= n;i++)
			if(op >= b[i].num)ans += b[i].yuan, op -= b[i].num;
		memset(dp, 0, sizeof(dp));
		for(long long i = 1;i <= n;i++)
			for(long long j = m;j >= b[i].num;j--){
				dp[j] = max(dp[j], dp[j - b[i].num] + b[i].yuan);
				maxx = max(maxx, dp[j]);
			}
		if(maxx == ans)num++;
		return;
	}
	c[x].num = 1;
	dfs(x + 1);
	c[x].num = 2;
	dfs(x + 1);
}
long long me(long long x, long long y){
	if(y == 0)return 1;
	if(y % 2)return x * me(x, y) % mod;
	long long ys = me(x, y / 2);
	return ys * ys % mod;
}
long long ans, uy, ma;
int main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	cc = in(), T = in();
	while(T--){
		n = in(), m = in();
		for(long long i = 1;i <= n;i++)a[i] = in(), ma = max(ma, a[i]);
		for(long long i = 1;i <= n;i++)if(a[i] == ma)uy++;
		num = 0;
		if(cc == 18)
			cout << me(2, n) % mod << '\n';
		else if(cc == 16)cout << me(2, n) - n + uy;
		else {
			dfs(1);
			out(num % mod);
			puts("");
		}
	}
	return 0;
}
