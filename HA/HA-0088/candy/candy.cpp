#include<bits/stdc++.h>
using namespace std;
long long n,m;
int a[100010]={0};
int b[100010]={0};
long long sum[100010]={0};

bool cmp(int x,int y)
{
	return x<y;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int i,j;
	long long ans;
	cin>>n>>m;
	for(i=1;i<=n;i++)
	{
		cin>>a[i]>>b[i];
		sum[i]=a[i]+b[i];
	}
	sort(a+1,a+n+1,cmp);
	sort(sum+1,sum+n+1,cmp);
	ans=m/sum[1]*2;
	m=m%sum[1];
	for(i=1;i<=n;i++)
	{
	    if(m>=a[i])
	    {
	    	m=m-a[i];
	    	ans++;
		}
		else
		{
			if(a[i]+a[i+1]<sum[1]&&i!=n)
			{
				ans--;
				m=m+sum[1]-a[i];
			}
			else
			{
				break;
			}
		}
	}
	cout<<ans;
	return 0;
}
