#include<iostream>
#include<cstdio>
#include<algorithm>
using namespace std;
long long n,m;
int x[100005],y[100005];
long long miny=1e18;
long long candymax(long long s)
{
	return s/miny;
}
long long ans=0;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>x[i]>>y[i];
		y[i]+=x[i];
		miny=min(miny,(long long)y[i]);
	}
	x[0]=0;
	sort(x+1,x+n+1);
	long long sum=0;
	for(int i=0;i<=n;i++)
	{
		sum+=x[i];
		if(m>=sum)
			ans=max(ans,i+2*candymax(m-sum));
	}
	cout<<ans;
	return 0;

}
