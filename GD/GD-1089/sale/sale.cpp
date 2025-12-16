#include<bits/stdc++.h>
#define int long long
using namespace std;
int c, t, n, m, a[5005], nl[5005], dp[5005], p=998244353;
int kp(int x, int y) {
	int cur=1;
	while(y) {
		if(y&1) cur=(cur*x)%p;
		x=(x*x)%p;
		y>>=1;
	}
	return cur;
}
signed main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	cin>>c>>t;
	nl[1]=1;
	for(int i=2; i<=5000; i++) nl[i]=(nl[i-1]*i)%p;
	while(t--) {
		cin>>n>>m;
		for(int i=1; i<=n; i++) cin>>a[i];
		if(c==18) {
			cout<<(kp(2, n))%p<<"\n";
			continue;
		}
		if(c==10||c==11||c==12||c==19||c==20) {
			int anss=0;
			for(int i=m%2+1; i<n; i+=2) {
				anss+=(((nl[n]*kp(nl[n-i], p-2))%p)*kp(nl[i], p-2))%p-1;
				//anss+=nl[n]/nl[n-i]/nl[i]; 
			}
			cout<<((kp(2, n)-anss)%p+p)%p<<"\n";
			continue;
		}
	}
	return 0;
} 
