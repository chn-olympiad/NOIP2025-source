#include <bits/stdc++.h>
using namespace std;
#define I return 
#define love 0
#define Sasuke ;
#define forever ;
#define ios ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
#define PII pair<i,ntint>
#define ll long long
#define endl '\n'
const int N = 1e6 + 10,mod = 998244353;
ll qpow(ll x,ll y) {
	 int base = 1;
	 while(y) {	
	     base = base * base % mod;
	     if(y % 2 == 1) base = x * base % mod;
	     y >>= 1;
	}
	return base;
 }
 int a[N],sum[N],n,q;
int main() {
   ios
   freopen("query.in","r",stdin);
  freopen("query.out","w",stdout);
  cin >> n;
  for(int i = 1; i <= n; i++) cin >> a[i],sum[i] = sum[i - 1] + a[i];
  while(q--) {
	  int l,r;
	  cin >> l >> r;
	  cout << 0 << '\n';
	  
  }
   I love Sasuke forever
}
