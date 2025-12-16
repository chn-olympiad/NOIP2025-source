//20pts
#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 5010;
const int M = 998244353;
int Id, T;
int n, m, w[N], ans;
int add(int x, int y){
	return (1ll * x + y) % M;
}
int mul(int x, int y){
	return 1ll * x * y % M;
}
int power(int x, int k){
	int res = 1;
	while(k){
		if(k & 1) res = mul(res, x);
		x = mul(x, x);
		k >>= 1;
	}
	return res;
}
struct node{
	ll x, y, id;
	double z;			//原价 现价 性价比 
}a[N];
bool cmp(node a, node b){
	if(a.z != b.z) return a.z > b.z;
	if(a.x != b.x) return a.x > b.x;
	return a.id < b.id;
}
ll R_solve(){
	ll res = 0, W = m;
	for(int i = 1; i <= n; ++i){
		if(W >= a[i].y){
			res += a[i].x;
			W -= a[i].y;
		}
	}
	return res;
}
ll dp[N<<1];
ll DP_solve(){
	memset(dp, 0, sizeof dp);
	for(int i = 1; i <= n; ++i){
		for(int j = m; j >= a[i].y; --j){
			dp[j] = max(dp[j], dp[j - a[i].y] + a[i].x);
		}
	}
	return dp[m];
}
struct node1{
	int id, x;
};
bool operator <(const node1 a, const node1 b){
	return a.x > b.x;
}
ll check(){
	ll res = 0, W = m;
	ll tmp1 = 0, tmp2 = 0, tmp3 = 0;
	for(int i = 1; i <= n; ++i){
//		cout << a[i].x << ' ' << a[i].y << ' ' << a[i].z << ' ' << a[i].id << '\n';
		if(!W) break;
		if(W >= a[i].y){
			res += a[i].x;
			W -= a[i].y;
			if(a[i].y == 1){
				if(!tmp2) tmp1 = i;
				else tmp3 = i;
			}
		}
		else if(!tmp2){
			tmp2 = i;
		}
	}
//	cerr << tmp1 << ' ' << tmp3 << ' ' << tmp2 << '\n';
	return a[tmp1].x + a[tmp3].x >= a[tmp2].x;
}
void dfs(int cnt, string s){
	if(cnt == n){
		s = ' ' + s;
		for(int i = 1; i <= n; ++i){
			int x = s[i] - '0' + 1;
			a[i] = {w[i], x, i, 1.0 * w[i] / x};
		}
		sort(a + 1, a + n + 1, cmp);
		ans += (DP_solve() == R_solve());
//		ans += check();
		ans %= M;
		return ;
	}
	++cnt;
	dfs(cnt, s + '0');
	dfs(cnt, s + '1');
	return ;
}

int main(){
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin >> Id >> T;
	while(T--){
		ans = 0;
		cin >> n >> m;
		for(int i = 1; i <= n; ++i) cin >> w[i];
		if(Id == 16 || Id == 18){
			cout << power(2, n) << '\n';
			continue;
		}
		else if(Id <= 5){
			dfs(0, "");
			cout << ans << '\n';
			continue;
		}
		else if(Id == 17){
			for(int i = 1; i <= n; ++i){
				for(int j = 1; j <= n; ++j){
					if(j == i) a[j] = {w[j], 1, j, 1.0 * w[j]};
					else a[j] = {w[j], 2, j, 1.0 * w[j] / 2};
				}
				sort(a + 1, a + n + 1, cmp);
				ans += (DP_solve() == R_solve());
				ans %= M;
			}
			ans = add(ans, add(power(2, n), -n));
			cout << ans << '\n';
			continue;
		}
		else cout << power(2, n) << '\n';
	}
	
	return 0;
}
