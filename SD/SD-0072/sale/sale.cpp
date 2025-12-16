#include<bits/stdc++.h>
#define int long long
#define ll long long
#define PII pair<int, int>
#define Kg putchar(' ')
#define Ed putchar('\n')
//bool __begin__;
using namespace std;
const ll N = 5010, inf = 1e9, INF = 1e18, p = 998244353;
template<class T> void read(T &x){x = 0;int f = 1;char ch = getchar();for(; ch < '0' || ch > '9'; ch = getchar()){if(ch == '-'){f = -1;}}for(; ch >= '0' && ch <= '9'; ch = getchar()){x = (x << 3) + (x << 1) + (ch ^ 48);}x *= f;}
template<class T> void print(T x){if(x < 0){putchar('-'), print(-x);}else if(x < 10){putchar(x ^ 48);}else{print(x / 10), putchar((x % 10) ^ 48);}}
int c, T, n, m, a[N];
int dp[N * 2];
pair<int, PII>cc[N];
int cm[N];
int ans;
void solve1(){
	ans = 0;
	for(int I = 0; I < 1 << n; I++){
		for(int i = 0; i <= m; i++) dp[i] = 0;
		for(int i = 1; i <= n; i++){
			int su = 1 + (I >> (i - 1) & 1);
			cc[i] = {a[i] * (3 - su), {a[i], su}};
			for(int j = m; j >= su; j--){
				dp[j] = max(dp[j], dp[j - su] + a[i]);
			}
		}
		for(int i = 1; i <= m; i++) dp[i] = max(dp[i], dp[i - 1]);
		sort(cc + 1, cc + n + 1, greater<>());
		int sum = 0;
		for(int i = 1, w = m; i <= n; i++){
			if(w < cc[i].second.second) continue;
			w -= cc[i].second.second;
			sum += cc[i].second.first;
		}
//		print(sum), Kg, print(dp[m]), Ed;
		if(sum == dp[m]) ans++;
	}print(ans), Ed;
}
void solve2(){
//	puts("skdk2");
	ans = 0;
	sort(a + 1, a + n + 1, greater<>());
	for(int i = 1; i <= n; i++){
		if(a[i] != a[1] && a[i - 1] == a[1]){
//			print(i), Ed;
			(ans += i - 1) %= p;//只选一个1 
		}
		if(a[i] * 2 <= a[1]){
			(ans += cm[n - i + 1]) %= p;//选一个2
			break;
		}
		for(int j = i + 1; j <= n; j++){
			if(a[i] + a[j] < a[1]) break;//选两个1
//			print(i), Kg, print(j), Ed;
			(ans += cm[n - j]) %= p;
		}
	}print(ans), Ed;
}
void solve3(){
	ans = 0;
	sort(a + 1, a + n + 1, greater<>());
	ans = cm[n];
	if(a[n] != a[n - 1] && a[n] * 2 > a[n - 1]) ans--;
	print(ans), Ed;
}
//bool __end__;
signed main(){
//	printf("%lldMb\n", (ll)(&__begin__ - &__end__) >> 20);
//	freopen("sale2.in", "r", stdin);
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	cm[0] = 1;
	for(int i = 1; i <= 5000; i++) cm[i] = cm[i - 1] * 2 % p;
	read(c), read(T);
	while(T--){
		read(n), read(m);
//		print(!c), Ed;
		for(int i = 1; i <= n; i++) read(a[i]);
		if((!c && n <= 10) || (c >= 1 && c <= 5)) solve1();
		else if((!c && m == 2) || (c >= 7 && c <= 9) || c == 14 || c == 15) solve2();
		else if(c == 16 || c == 18) print(cm[n]), Ed;
		else if((!c && m == n * 2 - 2) || c == 17) solve3();
//		solve2();
	}
	return 0;
}
/*
7 2
6 2
1 1 4 5 1 4
13 2
12 2 3 2 4 2 4 1 4 6 12 12 12

62
8192
*/
