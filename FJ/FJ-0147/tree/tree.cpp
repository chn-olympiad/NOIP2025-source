#include<bits/stdc++.h>
#define int long long
#define INF 1e12
using namespace std;

const int N = 8010, Mod = 998244353;
//M = 800


int T;

int n, m;
int p[N];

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
	n = read(), m = read();
	for(int i = 2; i <= n; ++i) p[i] = read();
}

signed main(){
//	freopen("tree.in", "r", stdin);
//	freopen("tree.out", "w", stdout);
	
	T = 1;
	T = read();
	while(T--) solve();
	return 0;
}


/*
Мо0~n-1
*/
