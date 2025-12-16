#include<iostream>
#include<cstdio>
#include<algorithm>
#define lint long long
using namespace std;
int n;
lint m;
lint x[100050];
lint y[100050];
lint mx,ans=0,sum=0;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>x[i]>>y[i];
		y[i]+=x[i];
	}
	mx=y[1];
	for(int i=2;i<=n;i++)
	{
		mx=min(mx,y[i]);
	}
	sort(x+1,x+n+1);
	ans=m/mx*2;
	for(int i=1;i<=n;i++)
	{
		m-=x[i];
		sum++;
		ans=max(ans,sum+(m/mx*2));
	}
	cout<<ans;
	return 0;
}
