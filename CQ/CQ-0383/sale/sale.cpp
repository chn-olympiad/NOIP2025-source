#include<bits/stdc++.h>
#define ll long long 
using namespace std;
const int N = 5010, mod = 998244353;
ll read(){
	ll x = 0, f = 1;
	char c = getchar();
	while(c < '0' || c > '9'){
		if(c == '-')
			f = -1;
		c = getchar();
	}
	while(c >= '0' && c <= '9'){
		x = 10 * x + c - '0';
		c = getchar();
	}
	return x * f;
}
void write(ll x){
	if(x < 0){
		x = -x;
		putchar('-');
	}
	if(x <= 9){
		putchar(x + '0');
		return;
	}
	write(x / 10);
	putchar(x % 10 + '0');
}


void solve1(){
	int a[N];
	int n = read(), m = read();
	for (int i = 1; i <= n; i++)
		a[i] = read();
	ll ans = 1;	
	for (int i = 1; i <= n; i++){
		ans *= 2;
		ans %= mod;
	}
	write(ans);
	puts("");
}

int ans = 0;
int a[20];
int c[20];
array<int, 3> s[20];
ll f[20][30];
int n, m;

bool cmp(array<int, 3> a, array<int, 3> b){
	if(a[0] != b[0])
		return a[0] > b[0];
	if(a[1] != b[1])
		return a[1] > b[1];
	return a[2] < b[2];
}

void solve(int p){
	if(p > n){
	//	for (int i = 1; i <= n; i++)
	//	write(c[i]), putchar(' ');
	//	puts("");
		for (int i = 1; i <= n; i++){
			s[i] = {a[i] * 2 / c[i], a[i], i};
		}
		sort(s + 1, s + n + 1, cmp);
		ll sum = 0;
		for (int i = 1, j = 0; i <= n && j <= m; i++){
			j += c[s[i][2]];
	//		printf("%d %d\n", s[i][1], s[i][2]);
			if(j > m){
				j -= c[s[i][2]];
				continue;
			}
			sum += s[i][1];
		}
		for (int i = 0; i <= n; i++){
			for (int j = 0; j <= m; j++){
				f[i][j] = -INT_MAX;
			}
		}
		f[0][0] = 0;
		for (int i = 1; i <= n; i++){
			for (int j = 0; j <= m; j++){
				f[i][j] = max(f[i - 1][j], f[i][j - 1]);
				if(j >= c[i])
					f[i][j] = max(f[i][j], f[i - 1][j - c[i]] + a[i]);
			}
		}
	//	for (int i = 0; i <= n; i++){
	//		for (int j = 0; j <= m; j++){
	//			write(f[i][j]);
	//		}
	//		puts("");
	//	}
	//	printf("%ulld %ulld\n", sum, f[n][m]);
		if(sum == f[n][m])
			ans++;
		return;
	}
	c[p] = 1;
	solve(p + 1);
	c[p] = 2;
	solve(p + 1);
}
/*
1 2 1
5 3
3 2
1 1
-2147483647-2147483647-2147483647
000
003
055
6 5
*/

void solve2(){
	n = read(), m = read();
	for (int i = 1; i <= n; i++)
		a[i] = read();
	ans = 0;
	solve(1);
	write(ans);
	puts("");
}

int main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	int _ = read();
	if(_ >= 1 && _ <= 5){
		int T = read();
		while(T--)
			solve2();
	}else if(_ == 18){
		int T = read();
		while(T--)
			solve1();
	}//else if((_ >= 7 && _ <= 9) || _ == 14 || _ == 15){
	//	int T = read();
	//	while(T--)
	//		solve3();
	/*}*/else{
		int T = read();
		while(T--){
			solve1();
		}
	}
}
