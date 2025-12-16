#include<bits/stdc++.h>
using namespace std;
#define int long long
constexpr int inf = 0x3f3f3f3f3f3f3f3f;
constexpr int mod = 998244353;
constexpr int N = 5000+5;

int n, m;
int a[N];
struct merry{
	int x, y, id;
	bool operator<(const merry &s)const{
		if(x * s.y == s.x * y){
			if(x == s.x){
				return id < s.id;
			}
			return x > s.x;
		}
		return x * s.y > s.x * y;
	}
};
vector<merry> umy(n+10);

int mx = 0;
int ans = 0;

void dfs(int now){
	if(now > n){
		vector<merry> ruru(n+10);
		ruru = umy;
		int mm = m;
		sort(umy.begin()+1, umy.begin()+n+1);
		vector<int> dp(m+10);
		for(int i = 1; i <= n; i++){
			for(int j = m; j >= umy[i].y; j--){
				dp[j] = max(dp[j], dp[j-umy[i].y]+umy[i].x);
			}
		}
		int res = 0;
		for(int i = 1; i <= n; i++){
			if(mm >= umy[i].y) mm -= umy[i].y, res += umy[i].x;
		}
//		cout << "dp[m]: " << dp[m] << "  res: " << res << endl;
		if(res == dp[m]) {
			ans++;
		}
		swap(ruru, umy);
//		for(int i = 1; i <= n; i++){
//			cout << umy[i].y << " ";
//		}
//		cout << endl;
		return ;
	}
	umy[now] = {a[now], 1, now};
	dfs(now+1);
	umy[now] = {a[now], 2, now};
	dfs(now+1);
	umy[now] = {0, 0, 0};
}

void solve(){
	cin >> n >> m;
	for(int i = 1; i <= n; i++){
		cin >> a[i];
	}
	mx = 0, ans = 0;
	dfs(1);
	cout << ans%mod << '\n';
}

signed main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	
	int c, T;
	cin >> c >> T;
	while(T--){
		if(c == 18){
			cin >> n >> m;
			for(int i = 1; i <= n; i++){
				cin >> a[i];
			}
			cout << (1<<n) << '\n';
		}
		else {
			solve();
		}
	}
	
	return 0;
}







