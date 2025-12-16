#include <iostream>
#include <algorithm>
using namespace std;

typedef long long ll; 

const int maxn=2e5+5; 

ll n;
ll x[maxn]; 
ll y[maxn]; 
ll tot[maxn]; 

ll rdint(){
	ll f=1, x=0;
	char c=getchar();
	while (c != '-' && (c < '0' || c > '9')) c=getchar();
	if (c=='-') {
		f=-1;
		c=getchar(); 
	}
	while ('0' <= c && c <= '9') {
		x *= 10;
		x += c-'0'; 
		c=getchar(); 
	}
	return f*x; 
}

ll cost[maxn]; 
ll pre[maxn]; 
ll m; 

int main() {
	freopen("candy.in", "r", stdin); 
	freopen("candy.out", "w", stdout); 
	
	n=rdint();
	m=rdint();
	for(int i=1; i<=n; i++) {
		x[i]=rdint();
		y[i]=rdint(); 
		tot[i] = x[i]+y[i]; 
		
//		cout << i << ' ' << tot[i] << endl; 
	}
	sort(tot+1, tot+1+n);
	sort(x+1, x+1+n); 
	
	for (int i=1; i<=n; i++) {
		pre[i] = pre[i-1]+x[i]; 
	}
	
	for(int i=1; i<=n; i++) {
		cost[i] = i*tot[1]; 
	}
	ll ans=0; 
	for(int i=0; i<=n; i++) {
		if (m-pre[i] < 0) break; 
		ll tmp=i+(upper_bound(cost, cost+1+n, m-pre[i])-cost-1)*2;
		ans = max(ans, tmp); 
	}
	
	cout << ans; 
	
	return 0; 
}

