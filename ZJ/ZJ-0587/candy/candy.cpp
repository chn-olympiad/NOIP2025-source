#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+10,M=1e5+5;
int n,m;
int x[N],y[N],minn=0x3f3f3f3f,cnt;
int f[M];
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>x[i]>>y[i];
		int temp=x[i]+y[i];
		minn=min(temp,minn);
	}
	if(m<=1e5)
	{
		x[n+1]=minn;
		for(int i=1;i<=n+1;i++)
		{
			if(i==n+1)
			{
				for(int j=x[i];j<=m;j++)
				{
					f[j]=max(f[j],f[j-x[i]]+2);
				}
			}
			else
			{
				for(int j=m;j>=x[i];j--)
				{
					f[j]=max(f[j],f[j-x[i]]+1);
				}
			}
		}
		cout<<f[m]<<endl;
		return 0;
	}
	else
	{
		cnt=(m/minn)*2,m=m%minn;
		sort(x+1,x+n+1);
		int i=1;
		while(m)
		{
			if(m>=x[i])
			{
				m-=x[i];
				cnt++;
			}
			else break;
			i++;
		}
		cout<<cnt<<endl;
	}
	return 0;
}
