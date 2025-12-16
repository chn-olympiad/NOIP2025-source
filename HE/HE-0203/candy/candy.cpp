#include<bits/stdc++.h>
using namespace std;
int n,j=1,cnt,k=1;
long long m,ans,minn=1e18+5,minx,miny,fir;
long long x[100005],y[100005],sum[100005];
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>x[i]>>y[i];
		sum[i]=x[i]+y[i];
		if(sum[i]<minn)
		{
			minn=sum[i];
			minx=x[i];
			miny=y[i];
		}
	}
	sort(x+1,x+n+1);
	while(x[j]<=minn/2)
	{
		if(x[j]==minx&&cnt==0)
		{
			cnt++;
			j++;
			continue;
		}
		m-=x[j];
		ans++;
		j++;
	}
	while(true)
		{
			if(k%2==1&&m>=minx)
			{
				m-=minx;
				ans++;
				k++;
			}
			else if(k%2==0&&m>=miny)
			{
				m-=miny;
				ans++;
				k++;
			}
			else break;
		}
	cout<<ans;
	return 0;
} 
