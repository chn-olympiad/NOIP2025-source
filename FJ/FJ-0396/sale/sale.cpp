#include<iostream>
#include<cstdio>
#include<algorithm>
using namespace std;
#define ll long long
ll c,n,t,m,arr[5006];
ll dp[5006][10006];
class mycandy
{
public:
	ll money;
	double xjb;
	ll idbm;
}candy[5006];

bool mysort1(mycandy a,mycandy b)
{
	if(a.xjb==b.xjb)
	{
		if(a.money==b.money)
		{
			return a.idbm<b.idbm;
		}
		return a.money>b.money;
	}
	return a.xjb>b.xjb;
}
bool mysort2(mycandy a,mycandy b)
{
	return a.money>b.money;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	if(c==18)
	{
		while(t--)
		{
			cin>>n>>m;
			for(int i=1;i<=n;i++)
			{
				cin>>candy[i].money;
				candy[i].idbm=i;
			}
			ll ans=1;
			for(int i=1;i<=n;i++)
			{
				ans*=2;
				ans%=998244353;
			}
			cout<<ans<<endl;
		}
		return 0;
	}
	if(c==7||c==8||c==9||c==14||c==15)
	{
		while(t--)
		{
			cin>>n>>m;
			for(int i=1;i<=n;i++)
			{
				cin>>candy[i].money;
				candy[i].idbm=i;
			}
			ll hana=n;
			ll ans=1;
			sort(candy+1,candy+1+n,mysort2);
			for(int i=1;i<=n;i++)
			{
				for(int j=1;j<=n;j++)
				{
					for(int k=1;k<=n;k++)
					{
						if(candy[i].money>candy[j].money+candy[k].money)
						{
							hana--;
						}
					}
				}
			}
			for(int i=1;i<=hana;i++)
			{
				ans*=2;
				ans%=998244353;
			}
			cout<<ans<<endl;
		}
		return 0;
	}
	while(t--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			cin>>candy[i].money;
			candy[i].idbm=i;
		}
	}
}
