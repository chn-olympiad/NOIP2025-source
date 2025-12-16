#include<bits/stdc++.h>
#define int long long
#define INF 18446744073709551616
using namespace std;

const int N = 5010, Mod = 998244353;

int T;

int n, q;
int a[N], s[N];
int L, R, ans;
int Ans;

int read(){
	int x = 0, f = 1;
	char ch = getchar();
	while(ch < '0' || '9' < ch){
		if(ch == '-') f = -1;
		ch = getchar();
	}
	while('0' <= ch && ch <= '9'){
		x = x * 10ll + ch - '0';
		ch = getchar();
	}
	
	return f * x;
}

void solve(){
	n = read();
	for(int i = 1; i <= n; ++i) a[i] = read(), s[i] = s[i - 1] + a[i];
	q = read();
	while(q--){
		L = read(), R = read();
		for(int i = 1; i <= n; ++i){
			Ans = ans = 0;
			for(int k = L; k <= R; ++k){
				int l = max(1ll, i + 1 - k), res = 0;
				for(l; l <= i; ++l) res = max(res, s[l + k - 1] - s[l - 1]);
//				printf("%d: %lld\n", k, res);
				ans = max(ans, res);
			}
			Ans = Ans ^ ((i * ans));
		}
		printf("%lld\n", Ans);
	}
}

signed main(){
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	
	T = 1;
//	T = read();
	while(T--) solve();
	return 0;
}


/*
4
2 4 -5 1
3
3 4
1 2
1 4
*/
