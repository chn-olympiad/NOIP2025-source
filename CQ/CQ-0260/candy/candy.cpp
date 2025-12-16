#include <bits/stdc++.h>
#define int long long
#define maxn 100005 
using namespace std;
int n,m,a[maxn],pre[maxn],x,minn,ans,now;
signed main(){
	#ifndef LOCAL
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	#endif
	cin >> n >> m,minn = 2e18;
	for (int i = 1;i <= n;i++){
		cin >> a[i] >> x;
		minn = min(minn,a[i]+x);
	}
	sort(a+1,a+n+1),ans = m/minn*2;
	for (int i = 1;i <= n;i++){
		pre[i] = pre[i-1]+a[i];
		if (pre[i] <= m)
			ans = max(ans,i+(m-pre[i])/minn*2);
	}
	cout << ans;
	return 0;
}
/*
//freopen()
考前__一发，能考三百八，希望有用。 

.............

185 pts 遗憾退场 
*/
