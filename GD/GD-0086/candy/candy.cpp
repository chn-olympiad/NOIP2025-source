#include<bits/stdc++.h>
#define int long long
#define up(i,l,r) for(int i=l; i<=r; ++i)
#define dn(i,r,l) for(int i=r; i>=l; --i)

using namespace std;

const int N=100005, inf=1e18;

int n, m, a[N], mx=inf, ans;

signed main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >> n >> m;
	up(i,1,n) {
		int b;
		cin >> a[i] >> b;
		mx=min(mx,a[i]+b);
	}
	sort(a+1,a+1+n);
	up(i,0,n) {
		a[i]+=a[i-1];
		if(a[i]>m) break;
		ans=max(ans,(m-a[i])/mx*2+i);
	}
	cout << ans << '\n';
	return 0;
} 
