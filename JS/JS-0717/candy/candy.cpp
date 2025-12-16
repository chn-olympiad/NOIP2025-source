#include<bits/stdc++.h>
using namespace std;
long long n,m,ans=0,minsum=LONG_MAX;
struct candy
{
	long long x,y;
}a[100001];
bool cmpx(candy U,candy V)
{
	return U.x<V.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].x>>a[i].y;
		minsum=min(minsum,a[i].x+a[i].y);
	}
	ans=m/minsum*2LL;
	sort(a+1,a+n+1,cmpx);
	m=m%minsum;
	for(int i=1;i<=n;i++)
	{
		if(m-a[i].x>=0)
		{
			m-=a[i].x;
			ans++;
		}
		else
		{
			if(i==n)
			{
				continue;
			}
			long long k=a[i].x+a[i+1].x;
			if(k<minsum)
			{
				m=m+minsum-k;
				i++;
			}
		}
	}
	cout<<ans;
	return 0;
}
