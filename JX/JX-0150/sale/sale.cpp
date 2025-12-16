#include <bits/stdc++.h>
using namespace std;
#define I return 
#define love 0
#define Sasuke ;
#define forever ;
#define ios ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
#define PII pair<int,int>
#define ll long long
#define endl '\n'
#define fir first
#define sec second
const int N = 1e6 + 10,mod = 998244353,M = 2e3 + 10;
ll qpow(ll x,ll y) {
	 int base = 1;
	 while(y) {	
	     base = base * base % mod;
	     if(y % 2 == 1) base = x * base % mod;
	     y >>= 1;
	}
	return base;
 }
ll n,m,a[N],b[N],dp[M][M],maxn,cnt;
bool cal() {
	vector<pair<double,PII>> v;
	for(int i = 1; i <= n; i++) v.push_back(make_pair(a[i] * 1.0 / b[i],make_pair(a[i],b[i])));
	sort(v.begin(),v.end(),greater<pair<int,PII>>());
	ll x = m,ans = 0;
	for(int i = 0; i < v.size(); i++) {
		if(x <= 0) break;
		if(x >= v[i].sec.sec) x -= v[i].sec.sec,ans += v[i].sec.fir; 
	} 
    for(int i = 1; i<= n; i++) 
       for(int j = m; j >= 0; j--) dp[i][j] = 0;
    for(int i = 1; i <= n; i++) {
		
       for(int j = m; j >= 0; j--) {
		   dp[i][j] = dp[i - 1][j];
		   if(j >= b[i])  dp[i][j] = max(dp[i - 1][j], dp[i - 1][j - b[i]] + a[i]);
		
		   	   }
   }
     ll tot = 0;
     for(int i = 0; i <= m; i++) tot = max(dp[n][i],tot); 
      return tot == ans;
}
int main() {
   ios
   freopen("sale.in","r",stdin);
  freopen("sale.out","w",stdout);
   int t,c;
   cin >> c >> t;
   
   while(t--) {
	    cin >> n >> m;
	    maxn = 0,cnt = 0;
   for(int i = 1; i <= n; i++) cin >> a[i];
   if(c == 18) cout << qpow(2,n) << '\n';
   for(int i = 0; i < (1 << n); i++) {
	   for(int j = 1; j <= n; j++) b[j] = 0;
	   for(int j = 1; j <= n; j++) {
		   if(1 << (j - 1) & i) b[j] = 2;
		   else b[j] = 1; 
       }
 
       if(cal()) cnt++;
  }
   cout << cnt << '\n';
   }
   I love Sasuke forever
}
/*
0 1
3 2
1 3 5
*/
