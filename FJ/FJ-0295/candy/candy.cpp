#include <bits/stdc++.h>
using namespace std;
#define LL long long
LL n,m;
LL x[100010], y, a = 2e9;
LL mny[100010], ans;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin >> n >> m;
	for(int i=1; i<=n; i++)
	{
		cin >> x[i] >> y;
		a = min(x[i]+y,a);
	}
	sort(x+1,x+n+1);
	ans = m/a*2;
	for(int i=1; i<=n; i++)
	{
		mny[i] = mny[i-1] + x[i];
		ans = max(ans,i+(m-mny[i])/a*2);
	}
	cout << ans;
	return 0;
}
