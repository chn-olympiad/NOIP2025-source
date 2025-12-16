#include <bits/stdc++.h>
using namespace std;
typedef unsigned long long ull;
typedef long long ll;
const ll mod = 998244353;
ll n,m,ans;
ll a[5005],b[5005],dp[15][25];
pair<ll,pair<ll,ll> > A[25];

inline ll MOD(ll x){return (x % mod + mod) % mod;}
inline ll ADD(ll x,ll y){return ((x % mod) + (y % mod) + mod) % mod;}
inline ll SUB(ll x,ll y){return ((x % mod) - (y % mod) + mod) % mod;}
inline ll MUL(ll x,ll y){return ((x % mod) * (y % mod) + mod) % mod;}

ll Pow(ll x,ll y){
	ll ans = 1;
	while(y){
		if(y & 1) ans = MUL(ans,x);
		x = MUL(x,x);
		y >>= 1;
	}
	return ans;
}

void check(){
	for(int i = 1;i <= n;i++){
		A[i] = {a[i] / b[i],{a[i],b[i]}};
	}
	sort(A + 1,A + 1 + n,greater<pair<ll,pair<ll,ll> > >());
	ll tmp = m,cnt = 0;
	for(int i = 1;i <= n;i++){
		if(tmp >= A[i].second.second){
			tmp -= A[i].second.second;
			cnt += A[i].second.first;
		}
	}
	for(int i = 1;i <= n;i++){
		for(int j = 0;j <= m;j++){
			if(j < b[i]) dp[i][j] = dp[i - 1][j];
			else dp[i][j] = max(dp[i - 1][j],dp[i - 1][j - b[i]] + a[i]);
		}
	}
	ll mx = -1e18;
	for(int i = 0;i <= m;i++){
		mx = max(mx,dp[n][i]);
	}
	ans += (mx == cnt);
	return ;
}

void dfs(ll x){
	if(x > n){
		check();
		return ;
	}
	b[x] = 1;
	dfs(x + 1);
	b[x] = 2;
	dfs(x + 1);
	return ;
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	ll id,T;
	cin >> id >> T;
	if((7 <= id && id <= 9) || (14 <= id && id <= 15)){
		while(T--){
			cin >> n >> m;
			ll cnt = 0;
			for(int i = 1;i <= n;i++){
				cin >> a[i];
			}
			sort(a + 1,a + 1 + n);
			ans = Pow(2,n - 1);
			for(int i = 1;i <= n;i++){
				cnt += (a[i] * 2 <= a[n]);
			}
			ans = ADD(ans,Pow(2,cnt));
			for(int i = 1;i <= n;i++){
				if(2 * a[i] > a[n]){
					ll tmp = lower_bound(a + 1,a + 1 + n,a[n] - a[i]) - a - 1;
					ans = ADD(ans,MUL(Pow(2,tmp),(n - tmp) * (n - tmp - 1) / 2));
				}
			}
		}
		cout << ans << "\n";
		return 0;
	}
	if(id == 18){
		while(T--){
			cin >> n >> m;
			for(int i = 1;i <= n;i++){
				ll x;
				cin >> x;
			}
			cout << Pow(2,n) << "\n";
		}
		return 0;
	}
	while(T--){
		cin >> n >> m;
		for(int i = 1;i <= n;i++){
			cin >> a[i];
		}
		ans = 0;
		dfs(1);
		cout << ans << "\n";
	}
	return 0;
}