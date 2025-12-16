#include <bits/stdc++.h>
using namespace std;
long long x[100005],y[100005];
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n;
	long long m,minn=2e9+10;
	cin >> n >> m;
	for(int i=1;i<=n;i++)
	{
		cin >> x[i] >> y[i];
		minn=min(minn,x[i]+y[i]);
	}
	long long k=m/minn,ans=-1;
	sort(x+1,x+n+1);
	for(int i=0;i<=k;i++)
	{
		long long t=m,ams=i*2;
		t-=i*minn;
		int j=1;
		while(t>=x[j])
		{
			ams++;
			t-=x[j];
			j++;
		}
		ans=max(ans,ams);
	}
	cout << ans << endl;
	return 0;
}
