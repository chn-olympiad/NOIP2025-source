#include<bits/stdc++.h>
using namespace std;

const int N=100005;
long long x[N],y[N];
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n;
	long long m,ans=0,Min=0x3f3f3f3f3f3f3f3f;
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		scanf("%lld%lld",&x[i],&y[i]);
		Min=min(Min,x[i]+y[i]);
	}
	sort(x+1,x+1+n);
	ans=m/Min*2;
	for(int i=1;i<=n;i++)
	{
		x[i]+=x[i-1];
		if(m>=x[i])
			ans=max(ans,i+(m-x[i])/Min*2);
		else
			break;
	}
	cout<<ans;
	return 0;
}
