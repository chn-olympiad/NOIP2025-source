#include<bits/stdc++.h>
using namespace std;
struct node
{
	int id;
	double xj,yj,w;
}a[5005];
bool cmp1(node a,node b)
{
	if(a.yj==b.yj) a.id<b.id;
	else if(a.xj==b.xj) a.yj>b.yj;
	else return a.xj>b.xj;
}
int c,t,dp[5005];
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	if(c==0)
	{
		while(t--)
		{
			long long n,m,fl=0;
			cin>>n>>m;
			for(int i=1;i<=n;i++)
			{
				a[i].id=i;
				cin>>a[i].yj;
				if(a[i].yj!=a[i-1].yj&&i!=1) fl=1;
			}
			long long k=1;
			for(int i=1;i<=n;i++)
			{
				k%=998244353;
				k*=2;
			}
			if(fl==0) cout<<k<<"\n";		
			else
			{
				int op=0;
				while(1)
				{
					int p=op;
					for(int i=1;i<=n;i++)
					{
						a[i].w=p%2+1;
						p/=2;
					}
					op++;p=0;
					for(int i=1;i<=n;i++)
					{
						a[i].xj=a[i].yj/a[i].w;
						p+=a[i].w;
					}
					sort(a+1,a+n+1,cmp1);
					int mm=m,mp=m,sum=0;
					for(int i=1;i<=n;i++)
					{
						if(mp==0) 
						{
							if(a[i].yj>dp[i-1]&&m>a[i].w) dp[i]=a[i].yj,mp=m-a[i].w;
							else dp[i]=dp[i-1];
						}
						else if(mp==1)
						{
							if(a[i].w==1) mp--,dp[i]=dp[i-1]+a[i].yj;
							else 
							{
								if(a[i].yj>dp[i-1]&&m>a[i].w) dp[i]=a[i].yj,mp=m-a[i].w;
								else dp[i]=dp[i-1];
							}
						}
						else dp[i]=dp[i-1]+a[i].yj,mp-=a[i].w;
						if(a[i].w<=mm) 
						{
							mm-=a[i].w; 
							sum+=a[i].yj;
						}
					}
//					cout<<"[]"<<dp[n]<<" "<<sum<<"\n";
					if(dp[n]>sum) k--;
					if(p==n*2) break;
				}
				cout<<k<<"\n";
			}
		}
	}
	
	return 0;
}
