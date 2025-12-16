#include<bits/stdc++.h>
using namespace std;
const int mod=998244353;
int n,m,c,t;
struct node
{
	int a,w;
	double xingjia;
};
node num[50010],numx[50010];//numx:ÏÖÔÚµÄ 
int ans;
bool cmp1(node x,node y)
{
	if(x.a!=y.a)
		return x.a>y.a;
	return x.w<y.w;
}
bool cmp(node x,node y)
{
	if(x.xingjia!=y.xingjia)
		return x.xingjia>y.xingjia;
	return x.a>y.a;
}
void jieguo()
{
	for(int i=1;i<=n;i++)
		num[i].xingjia=(1.0*num[i].a)/(1.0*num[i].w);
	sort(num+1,num+n+1,cmp1);
	int maxx=0;
	for(int i=1;i<=n;i++)
	{
		int sum=0,k=m;
		for(int j=i;j<=n;j++)
		{
			if(k>=num[j].w)
			{
				k-=num[j].w;
				sum+=num[j].a;
			}
		}
		maxx=max(sum,maxx);
	}
	sort(num+1,num+n+1,cmp);
	int cnt=0,k=m;
	for(int i=1;i<=n;i++)
	{
		if(k>=num[i].w)
		{
			k-=num[i].w;
			cnt+=num[i].a;
		}
	}
	if(cnt==maxx)
	{
		ans++;
		for(int p=1;p<=n;p++)
		{
			num[p].w=1;
			num[p].a=numx[p].a;
		}
	}
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			cin>>num[i].a;
			numx[i].a=num[i].a;
			num[i].w=1;
		}
		jieguo();
		for(int z=1;z<=n;z++)
		{ 
			if(z==1)
			{
				for(int i=1;i<=n;i++)
				{
					num[i].w=2;
					jieguo();
				}
			}
			if(z==2)
			{
				for(int i=1;i<=n;i++)
				{
					for(int j=i+1;j<=n;j++)
					{
						num[i].w=2,num[j].w=2;
						jieguo();
					}
				}
			}
			if(z==3)
			{
				for(int i=1;i<=n;i++)
				{
					for(int j=i+1;j<=n;j++)
					{
						for(int k=j+1;k<=n;k++)
						{
							num[i].w=2,num[j].w=2,num[k].w=2;
							jieguo();
						}
					}
				}
			}
			if(z==4)
			{
				for(int i=1;i<=n;i++)
				{
					for(int j=i+1;j<=n;j++)
					{
						for(int k=j+1;k<=n;k++)
						{
							for(int p=k+1;p<=n;p++)
							{
								num[i].w=2,num[j].w=2,num[k].w=2,num[p].w=2;
								jieguo();
							}
						}
					}
				}
			}
			if(z==5)
			{
				for(int i=1;i<=n;i++)
				{
					for(int j=i+1;j<=n;j++)
					{
						for(int k=j+1;k<=n;k++)
						{
							for(int p=k+1;p<=n;p++)
							{
								for(int q=p+1;q<=n;q++)
								{
									num[i].w=2,num[j].w=2,num[k].w=2,num[p].w=2,num[q].w=2;
									jieguo();
								}
								
							}
						}
					}
				}
			}
		}
		cout<<ans%mod<<endl;
	}
	return 0;
}
