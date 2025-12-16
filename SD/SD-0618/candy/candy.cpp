#include <bits/stdc++.h>
#define int long long
#define FAST ios::sync_with_stdio(0);cin.tie(0);cout.tie(0)
using namespace std;
/*
by qqqaaazzz
*/
int n,m;
int x[500010],y[500010];

signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin >> n >> m;
	int tot = 1e18;
	for (int i=1;i<=n;i++){
		cin >> x[i] >> y[i];
		tot = min(tot,x[i]+y[i]);
	}
	sort(x+1,x+n+1);
	int ans = 0,cur = 0;
	for (int i=0;i<=n;i++){
		ans = max(ans,(m-cur)/tot*2+i);
		cur += x[i+1];
	}
	cout << ans << "\n";
	return 0;
}


