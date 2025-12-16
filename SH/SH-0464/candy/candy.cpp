#include <bits/stdc++.h>
using namespace std;

const int N=1e5+7;

long long m,ans;
int n,x[N],y[N],s[N],xymin=1e9,f=1;

int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	cin >> n >> m;
	for (int i=1;i<=n;i++)
		cin >> x[i] >> y[i],xymin=min(xymin,x[i]+y[i]);
	sort(x+1,x+n+1);
	for (int i=1;i<=n;i++)
		s[i]=s[i-1]+x[i];
	for (int i=0;i<=n;i++)
	{
		if (m<s[i])
			break;
		ans=max(ans,i+(m-s[i])/xymin*2);
	}
	cout << ans << endl;
	return 0;
}
