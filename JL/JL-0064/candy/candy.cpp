#include<bits/stdc++.h>
#define int long long
using namespace std;
int n;
int m;
int x[100005],y[100005];
int cnt;
int minn=INT_MAX;
int ans;
int cnt1;
int cnt2;
int dp[1005][1005][3];
int maxx=INT_MIN;
struct edge
{
	int a,b,sum;
}e[100005];
int cmp(edge x,edge y)
{
	return x.sum<y.sum;
}
int cmp2(edge x,edge y)
{
	return x.a<y.a;
}
int cmp3(edge x,edge y)
{
	return x.b<y.b;
}
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++)
	{
		scanf("%lld%lld",&x[i],&y[i]);
		e[i].a=x[i];
		e[i].b=y[i];
		e[i].sum=x[i]+y[i];
		minn=min(minn,x[i]);
		if(x[i]==y[i])
		{
			cnt++;
		}
		if(x[i]>=y[i])
		{
			cnt2++;
		}
	}
	for(int i=1;i<=n;i++)
	{
		maxx=max(maxx,(m+1)/(x[i]+y[i]));
		//printf("maxx i %d\n",maxx);
	}
	maxx*=2;
	//printf("maxx: %d\n",maxx);
	// for(int i=1;i<=n;i++)
	// {
	// 	printf("%d %d\n",e[i].a,e[i].b);
	// }
	if(n==1)
	{
		for(int i=1;;i++)
		{
			if(i%2!=0)
			{
				if(cnt1+x[1]<=m)
				{
					cnt1+=x[1];
					//printf("cnt1:%d\n",cnt1);
					ans++;
				}
				else
				{
					break;
				}
				
			}
			else
			{
				if(cnt1+y[1]<=m)
				{
					cnt1+=y[1];
					//printf("cnt2:%d\n",cnt1);
					ans++;
				}
				else
				{
					break;
				}
			}
		}
		printf("%lld\n",ans);
	}
	else if(n==2)
	{
		int cntt=0;
		int anss=0;
		for(int i=2;i<=n;i++)
		{
			for(int j=1;;j++)
			{
				if(j%2!=0)
				{
					if(cntt+x[i]<=m)
					{
						cntt+=x[i];
						anss++;
					}
					else
					{
						break;
					}
				}
				else
				{
					if(cntt+y[i]<=m)
					{
						cntt+=y[i];
						anss++;
					}
					else
					{
						break;
					}
				}
			}
		}
		//printf("anss: %d\n",anss);
		printf("%lld",max(anss,maxx));
	}
	else if(cnt==n)
	{
		printf("%lld\n",m/minn);
	}
	else if(cnt2==n&&cnt!=n)
	{
		printf("%lld\n",maxx);
	}
	else
	{
		sort(e+1,e+n+1,cmp);
		int cntt=0;
		int anss=0;
		bool flagg=0,flaggg=0;
		for(int i=2;i<=n;i++)
		{
			for(int j=1;;j++)
			{
				if(flagg==1||flaggg==1)
				{
					break;
				}
				if(j%2!=0)
				{
					for(int k=1;k<=i;k++)
					{
						if(cntt+e[k].a<=m)
						{
							cntt+=e[i].a;
							anss++;
						}
						else
						{
							flaggg=1;
							break;
						}
					}
					
				}
				else
				{
					for(int k=1;k<=i;k++)
					{
						if(cntt+e[k].b<=m)
						{
							cntt+=e[i].b;
							anss++;
						}
						else
						{
							flagg=1;
							break;
						}
					}
				}
			}
		}
		//printf("anss: %d\n",anss);
		printf("%lld\n",max(anss,maxx));	
	}
	return 0;
}