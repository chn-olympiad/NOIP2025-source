#include<bits/stdc++.h>
#define int long long
#define mod 998244353
using namespace std;
const int N = 5e3 + 5;
const int M = 5e4 + 5;

int read() {
	int x = 0 , f = 1;
	char ch = getchar();
	while(!('0' <= ch && ch <= '9')) {
		if(ch == '-')
			f = -f;
		ch = getchar();
	}
	while('0' <= ch && ch <= '9') {
		x = (x << 1) + (x << 3) + ch - '0';
		ch = getchar();
	}
	return x * f;
}
int candies[N] , w[N];
int n , m , ans;
struct node{
	double val;
	int id , cost;
	node(double a = 0 , int b = 0 , int c = 0) : val(a) , id(b) , cost(c) {}
	bool operator < (node b) const {
		if(val == b.val)
			return id > b.id;
	 	return val > b.val; 
	}
}temp[N];

void init() {
	memset(candies , 0 , sizeof(candies));
	ans = 0;
}
void check() {
	memset(temp , 0 , sizeof(temp));
	for(int i = 1 ; i <= n ; i++)
		temp[i] = node(candies[i] * 1.0 / w[i] , i , w[i]);
	sort(temp+1 , temp+1+n);
	int tem = m;
	int cnt = 0;
	for(int i = 1 ; i <= n ; i++) {
		if(tem < temp[i].cost)
			break;
		tem -= temp[i].cost;
		cnt++;
	}
	for(int i = 1 ; i <= cnt ; i++) {
		if(!(temp[i].id <= n && temp[i].id >= n - cnt + 1))
			return;
	}
	ans++;
	ans %= mod;
}
void dfs(int u) {
	if(u == n+1) {
		check();
		return;
	}
	w[u] = 1;
	dfs(u+1);
	w[u] = 2;
	dfs(u+1);
	w[u] = 0;
}
void solve() {
	init();
	n = read() , m = read();
	for(int i = 1 ; i <= n ; i++)
		candies[i] = read();
	dfs(1);
	cout << ans << "\n" ;
}

signed main() {
	freopen("sale.in" , "r" , stdin);
	freopen("sale.out" , "w" , stdout);

	int c = read() , t = read();c++;c--;
	while(t--) { solve(); }

	fclose(stdin);
	fclose(stdout);
	return 0;
}
/*
0 1
3 2
1 3 5

*/
