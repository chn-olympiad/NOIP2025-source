#include<bits/stdc++.h>
using namespace std;
int n;
typedef long long ll;
ll m;
struct dat{
	ll a, b;
} c[100010];
bool f[100010];
inline bool operator<(const dat& a, const dat& b){
	return a.a < b.a;
}

namespace greedy{
	void doit(){
		int minB = 1;
		for(int i = 2; i <= n; i ++){
			if(c[i].b < c[minB].b) minB = i;
		}
		// printf("minB = %lld %lld\n", c[minB].a, c[minB].b - c[minB].a);
		ll ans = 0;
		for(int i = 1; i <= n; i ++){
			if(m >= c[i].a && c[i].a * 2 < c[minB].b){
				ans ++;
				m -= c[i].a;
				// printf("%lld %lld | 1 %lld\n", c[i].a, c[i].b - c[i].a, c[i].a);
				f[i] = 1;
			}
		}
		ll num = m / c[minB].b;
		ans += num * 2;
		m -= c[minB].b * num;
		// cout << minB << " " << num * 2 << " " << c[minB].b * num << endl;
		for(int i = 1; i <= n; i ++){
			if(!f[i] && m >= c[i].a){
				ans ++;
				m -= c[i].a;
				// printf("%lld %lld | 1 %lld\n", c[i].a, c[i].b - c[i].a, c[i].a);
				f[i] = 1;
			}
		}
		cout << ans << endl;
		// cerr << "remaining: " << m << endl;
	}
}
namespace dp{
	int dp[1000010];
	void doit(){
		for(int i = 1; i <= n; i ++){
			for(int j = 0; j <= m; j ++) if(j >= c[i].b) dp[j] = max(dp[j], dp[j - c[i].b] + 2);
			for(int j = m; j >= 0; j --) if(j >= c[i].a) dp[j] = max(dp[j], dp[j - c[i].a] + 1);
		}
		cout << dp[m];
	}
}

int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	for(int i = 1; i <= n; i ++){
		cin >> c[i].a >> c[i].b;
		c[i].b += c[i].a;
	}
	sort(c + 1, c + n + 1);
	if(1ll * n * m <= 10000000) dp::doit();
	else greedy::doit();
}