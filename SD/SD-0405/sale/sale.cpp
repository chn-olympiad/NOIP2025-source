#include<bits/stdc++.h>
#define ll long long
#define pb push_back
#define fi first
#define se second
#define pii pair<int, int>
#define ls (root << 1)
#define rs (root << 1 | 1)
#define mod 998244353
#define fastio ios :: sync_with_stdio(false);\
			   cin.tie(nullptr);\
			   cout.tie(nullptr);
			   
using namespace std;

/*
该开 long long 的开了吗？
前向星 h memset了吗？
多测清空了吗？
最后检查文操了吗？
数据点分治写 return 0; 了吗？
*/

const int maxn = 5010;

struct node{
	int a, w;
	double val;
}s[maxn]; 

int n, m, ans;
bool vis[maxn];

int qpow(int a, int b){
	int res = 1;
	while(b){
		if(b & 1) res = res * a % mod;
		a = a * a % mod;
		b /= 2; 
	}
	return res;
}

void dfs(int x){
	if(x == n + 1){
		for(int i = 1; i <= n; i++){
			s[i].val = s[i].a * 1.0 / s[i].w;
		}
		sort(s + 1, s + 1 + n, [](node a, node b){return a.val > b.val;});
//		for(int i = 1; i <= n; i++){
//			cerr << s[i].val << ' ';
//		}
//		cerr << endl;
		int res = 0, i = 1, mm = m;
		while(mm > 0){
			mm -= s[i].w;
			if(mm < 0) break;
			
			res += s[i].a;
			i++;
		}
		int maxx = 0;
		sort(s + 1, s + 1 + n, [](node x, node y){return x.a > y.a;});
//		for(int i = 1; i <= n; i++){
//			cerr << s[i].a << ' ';
//		}
//		cerr << endl;
		mm = m; i = 1;
		while(mm > 0){
			mm -= s[i].w;
			if(mm < 0) break;
			maxx += s[i].a;
			i++;
		}
//		for(int i = 1; i <= n; i++){
//			cerr << s[i].w << ' ' ;
//		}
//		cerr << endl;
//		cerr << maxx << ' ' << res << endl;
		if(maxx <= res) ans++;
		return;
	}
	s[x].w = 1;
	dfs(x + 1);
	s[x].w = 2;
	dfs(x + 1);
	s[x].w = 1;
}

void solve(){
	bool flagA = 1;
	cin >> n >> m;
	ans = 0;
	for(int i = 1; i <= n; i++){
		cin >> s[i].a;
		if(s[i].a != s[i - 1].a && i > 1){
			flagA = 0;
		}
	}
	if(flagA){
		cout << qpow(2, n) << endl;
		return;
	}
	dfs(1);
	cout << ans << endl;
}

signed main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	fastio
	int T, testcase;
	cin >> testcase >> T;
	while(T--){
		solve();
	}
	return 0;

}

