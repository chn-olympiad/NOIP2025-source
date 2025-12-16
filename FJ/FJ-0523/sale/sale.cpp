#include <bits/stdc++.h>
using namespace std;
const long long md = 998244353;
long long t, n, m, k, dp[25], p[5005], sum, ans, flag;

struct note{
	long long a, b;
}a[5005], b[5005];

bool cmp(note x, note y){
	if(abs(x.a * 1.0 / x.b - y.a * 1.0 / y.b) <= 0.01) return x.a > y.a;
	else return x.a * 1.0 / x.b > y.a * 1.0 / y.b;
}

bool cp(note x, note y){
	return x.a < y.a;
}

void dfs(int x){
	if(x > n){
		memset(dp, 0, sizeof(dp));
		for(int i = 1; i <= n; i++) b[i] = a[i];
		for(int i = 1; i <= n; i++) 
		    for(int j = m; j >= a[i].b; j--)
		        dp[j] = max(dp[j], dp[j - a[i].b] + a[i].a);
		sum = 0, k = m;
		sort(b + 1, b + n + 1, cmp);
		for(int i = 1; i <= n; i++)
		    if(k >= b[i].b) k -= b[i].b, sum += b[i].a;
		if(dp[m] == sum) ans++;
		return ;
	}
	a[x].b = 1, dfs(x + 1), a[x].b = 2, dfs(x + 1);
}

int main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
	cin >> t >> t;
	p[0] = 1;
	for(int i = 1; i <= 5000; i++) p[i] = p[i - 1] << 1, p[i] %= md;
	while(t--){
		ans = 0, flag = 1;
		cin >> n >> m;
		for(int i = 1; i <= n; i++) cin >> a[i].a;
		for(int i = 1; i < n; i++) if(a[i].a != a[i + 1].a) flag = 0;
		if(flag || m == 2 * n - 1){
			cout << p[n] << "\n";
			continue;
		}
		if(m == 2){
			sort(a + 1, a + n + 1, cp);
			for(int i = 1; i < n; i++)
			    if(a[i].a * 2 > a[n].a){
			        for(int j = 1; j < i; j++)
			            if(a[i].a + a[j].a < a[n].a) ans += p[j - 1], ans %= md;
			        ans++, ans %= md;
			    }
			cout << ((p[n] - ans) % md + md) % md << "\n";
			continue;
		}
		dfs(1);
		cout << ans % md << "\n";
	}
	return 0;
}
