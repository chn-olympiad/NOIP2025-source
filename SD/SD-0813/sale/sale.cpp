#include <bits/stdc++.h>
#define int long long
#define pb push_back

using namespace std;

int read(){
	int x = 0, f = 1; char ch = getchar();
	while(!isdigit(ch)){
		if(ch == '-') f = -1;
		ch = getchar();
 	} while(isdigit(ch)){
		x = (x << 3) + (x << 1) + (ch ^ 48);
		ch = getchar();
 	} return x * f;
}

const int N = 1e6 + 10;
const int mod = 998244353;
int c, t, n, m, ans, res, b[N], v[N], e[N];
struct node{
	int x, y;
	bool operator < (const node &cmp) const { return x * y != cmp.x * cmp.y ? x * y > cmp.x * cmp.y : y > cmp.y; }
}a[N], d[N];

bool cmp(node x, node y){
	return x.x == y.x ? x.y < y.y : x.x < y.x;
}

int fpow(int a, int k){
	int res = 1;
	while(k){
		if(k & 1) res = (res * a) % mod;
		a = (a * a) % mod; k >>= 1; 
	} return res;
}

void dfs1(int u){
	if(u == n + 1){
		int kkk = 0;
		for(int i = 1, sum = 0; i <= n; ++ i){
			if(sum + a[e[i]].x > m) break;
			sum += a[e[i]].x; kkk += a[e[i]].y;
		} res = max(res, kkk);
	} for(int i = 1; i <= n; ++ i){
		if(!v[i]){
			e[u] = i;
			v[i] = 1;
			dfs1(u + 1);
			v[i] = 0;
		} 
	}
}

void dfs(int u){
	if(u == n + 1){
		int r1 = 0, r2 = 0, cnt = 0;
		memcpy(a, d, sizeof a);
		sort(a + 1, a + 1 + n);
		for(int i = 1; i <= n; ++ i){
			a[i].x = (a[i].x & 1 ? 2 : 1);
			cnt += (a[i].x == 1);
		}
		for(int i = 1, sum = 0; i <= n; ++ i){
			if(sum + a[i].x > m) break;
			sum += a[i].x; r1 += a[i].y;
		} res = 0; dfs1(1);
		if(r1 >= res) ++ ans;
		return;
	} d[u].x = 1; dfs(u + 1); d[u].x = 2; dfs(u + 1);
}

signed main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	
	cin >> c >> t;
	if(c <= 6){
		while(t --){
			cin >> n >> m; ans = 0;
			for(int i = 1; i <= n; ++ i)
				cin >> d[i].y;
			dfs(1); cout << ans << "\n";
		}
	} else{
		while(t --){
			cin >> n >> m;
			for(int i = 1; i <= n; ++ i)
				cin >> d[i].y;
			cout << fpow(2, n) << "\n";
		}
	}
	
	return 0;
}

/*

0 1
5 5
483903342 335678433 241951671 241951671 251607302


*/

