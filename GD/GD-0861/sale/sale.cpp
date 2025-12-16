#include<bits/stdc++.h>
using namespace std;
const long long Mod=998244353;
long long n,m,ans;
long long dj[100],a[100],b[100];
struct candy{
	long long a,dj,bh;
}tg[100];
bool cmp1(candy x,candy y)
{
	if((x.a*2/x.dj)>(y.a*2/y.dj))return x.bh<y.bh;
	else return (x.a*2/x.dj)>(y.a*2/y.dj);
}
bool cmp1(candy x,candy y)
{
	if(x.dj==y.dj&&x.dj==2)return x.a>y.a;
	if(x.dj==y.dj&&x.dj==1)return x.a<y.a;
	return x.dj>y.dj;
}
long long pd()
{
	sort(tg+1,tg+n+1,cmp2);
	long long zh=0,l=1,r=n,ans=0;
	if(m==2)
	{
		if(tg[l].dj==2)ans=max(ans,tg[l].a);
		if(tg[r-1].dj==1)ans=max(ans,tg[r].a+tg[r-1].a);
	}
	return ans;
}
void dfsdj(long long d)
{
	if(d==n+1)
	{
		sort(tg+1,tg+n+1,cmp1);
		long long zh=0,zj=0;
		for(long long i=1;i<=n;i++)
		{
			if(m>zh+tg[i].dj)
			{
				zh+=tg[i].dj;
				zj+=tg[i].a;
			}
		}
		yzd=pd();
		if(zj==yzd)ans++;
		ans%=Mod;
	}
	else
	{
		for(long long i=1;i<=2;i++)
		{
			tg[d].dj=i;
			dfs(d+1);
		}	
	}
}
void sovle()
{
	cin>>n>>m;
	ans=0;
	bool qt=true; 
	for(long long i=1;i<=n;i++)
	{
		cin>>tg[i].a;	
		tg[i].bh=i;
		if(i>2)
		{
			if(tg[i].a!=tg[i-1].a)qt=false;
		}
	}
	if(qt)
	{
		ans=1;
		for(int i=1;i<=n;i++)
		{
			ans*=2;
			ans%=Mod;
		}
	}
	else dfsdj(1);
	cout<<ans;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	long long c,T;
	cin>>c>>T;
	while(T--)sovle;
	return 0;
}
