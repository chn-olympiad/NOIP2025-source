#include <bits/stdc++.h>
using namespace std;
#define int long long
const int maxn=2e6+10;
int n,m;
int x[maxn];
int y[maxn];
int sum=0;
int cnt=0;
int minn=LONG_LONG_MAX;
int mina=0;
int zb=0;
int ans=0;
int stor[maxn];
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>x[i]>>y[i];
		if(x[i]+y[i]<minn)
		{
			minn=x[i]+y[i];
			zb=i;
		}
		stor[i]=x[i];
	}
	stor[zb]=LONG_LONG_MAX;
	sort(stor+1,stor+1+n);
	sum+=(m/minn)*2;
	int tsum;
	m-=(m/minn)*minn;
	int jo=0;
	if(m>=x[zb]) m-=x[zb],sum++,jo=1;
	int fl=1;
	tsum=sum;
	for(int i=1;i<=n;i++)
	{
		if(m>=stor[i])
		{
			m-=stor[i];
			sum++;
		}
		else
		{
			ans=max(ans,sum);
			sum--;
			tsum--;
			if(tsum<0) break;
			if(jo==0) m+=y[zb],jo=1;
			else if(jo==1) m+=x[zb],jo=0,fl=0;
			i-=1;
			
		}
	}
	cout<<ans;
	return 0;
} 
