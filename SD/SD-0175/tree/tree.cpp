#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const int mod = 998244353;
const int MAXN = 5010;
inline ll read(){
	ll x = 0, f = 1; char c = getchar();
	while(c < '0' || c > '9') {if(c == '-') f = -1; c = getchar();}
	while(c >= '0'  && c <= '9') x = x * 10 + c - '0', c = getchar();
	return x * f;
}
void write(ull x){
	if(0 <= x && x <= 9) {putchar('0'+x); return ;}
	write(x / 10);
	putchar('0'+x%10);
}

ll qpow(ll x, ll y){
	if(y == 0) return 1;
	if(y == 1) return x;
	ll res = qpow(x, y>>1) % mod;
	if(y & 1) return res * res % mod * x % mod;
	return res * res % mod;
}

ll n, m, a[MAXN], ans, fa[MAXN], f[MAXN];
vector <int> tr[MAXN];
bool vis[MAXN][MAXN];

ll dfs2(int u){
//	cout << u << endl;
	ll res = 0;
	int len = tr[u].size();
	for(int i = 0; i < len; i++){
		int v = tr[u][i];
		res += dfs2(v);
		for(int j = 0; j < n; j++)
			vis[u][j] |= vis[v][j];
	}
	vis[u][a[u]] = true;
	for(int i = 0; i <= n; i++){
		if(!vis[u][i]){
			res += i;
			break;
		}
	}
	return res;
}

void dfs(int id){
	if(id == n){
//		for(int i = 1; i <= n; i++)
//			cout << a[i] << ' ';
//		cout << endl;
		for(int i = 1; i <= n; i++)
			for(int j = 0; j <= n; j++)
				vis[i][j] = false;
		ll tmp = dfs2(1);
		ans = max(ans, tmp);
//		cout << tmp << endl;
		return ;
	}
	for(int i = 0; i < n; i++){
		a[id+1] = i;
		dfs(id+1);
	}
}



int main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int _ = read();
	while(_--){
		n = read(), m = read();
		ans = 0;
		for(int i = 2; i <= n; i++){
			fa[i] = read();
			tr[fa[i]].push_back(i);
		}
		dfs(0);
		write(ans);
		puts("");
		for(int i = 1; i <= n; i++)
			tr[i].clear();
	}
	
	return 0;
}
