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
 int a[N];
int main() {
   ios
   freopen("tree.in","r",stdin);
   freopen("tree.out","w",stdout);
    int t;
    cin >> t;
    while(t--) {
		int n;
		cin >> n;
		for(int i = 1; i <= n; i++) cin >> a[i];
		cout << n << '\n';
	}
   I love Sasuke forever
}
/*
 2
 5 2
 1 1 2 2
 7 2
 1 1 2 2 2 3
 */
