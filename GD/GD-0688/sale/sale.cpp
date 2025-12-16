#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N = 1e5 + 20, MAXN = 1e18, Mod = 998244353;
ll c, t, n, m, a[N], ans = 0;
struct node{
	ll a, p;
	double w;
}b[N];
bool cmp(node a, node b) {
	if(a.w == b.w) return a.a > b.a;
	return a.w > b.w;
}
int main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
    cin >>c >> t;
    while(t--) {
    	ans = 0;
    cin >> n >> m;
	for(int i = 1; i <= n; i++) cin>> a[i];
	for(int i = 0; i < (1<<n); i++) {
		ll S = i;
		for(int i = 1; i <= n; i++) {
			if((S & (1 << (i-1))) != 0) {//1
				b[i].a = a[i];
				b[i].p = 1;
				b[i].w = a[i];
			}
			else {//2
				b[i].a = a[i];
				b[i].p = 2;
				b[i].w = a[i]/2.0;
			}
		}
		
		sort(b+1, b+n+1, cmp);
		ll flag = 1;
		ll last1 = 0, last2 = 0;
		for(int i = 1; i <= n; i++) {
			if(m >= b[i].p) {
				m -= b[i].p;
				if(b[i].p == 1) last2 = last1, last1 = b[i].a;
			}
			else {
				if(m == 1) {
					if(last1 < b[i].a) flag = 0;
					break;
				}
				if(m == 0 && b[i].p == 2) {
					if(last1 +last2 < b[i].a) flag = 0;
					break;
				}
				
			}
		}
		ans = ans+flag;
		
	}
	cout << ans;	
	}
	
	return 0;
}
/*
0 1
3 2
1 3 5

*/
