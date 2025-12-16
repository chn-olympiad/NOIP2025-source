#include<bits/stdc++.h>
using namespace std;
int n,m;
int x[100005];
int y[100005];
struct A
{
	int xx,yy;
}w[100005];
bool cmp(A a,A b)
{
	if(a.xx==b.xx) return a.yy<b.yy;
	return a.xx<b.xx;
}
int ans;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%d",&n,&m);
	if(n==1)
	{
		int a,b;
		int i=1; 
		scanf("%d%d",&a,&b);
		while(true)
		{
			if(i%2==1)
			{
				if(m<a)
				{
					printf("%d",ans);
					return 0;
				}
				else
				{
					ans++;
					m-=a;
				}
			}
			else
			{
				if(m<b)
				{
					printf("%d",ans);
					return 0;
				}
				else
				{
					ans++;
					m-=b;
				}
			}
			i++;
		}
	}
	else if(n==2)
	{
		int a1,b1,a2,b2;
		scanf("%d%d%d%d",&a1,&a2,&b1,&b2);
		int a=a1+a2;
		int b=b1+b2;
		if(a<=b)
		{
			while(1)
			{
				if(m<a) break;
				else
				{
					m-=a;
					ans+=2;
				}
			}
			if(a1<=b1)
			{
				if(m<a1)
				{
					printf("%d",ans);
					return 0;
				}
				else
				{
					m-=a1;
					if(m<b1)
					{
						printf("%d",ans+1);
						return 0;
					}
					else
					{
						printf("%d",ans+2);
						return 0;
					}
				}
			}
			else
			{
				if(m<b1)
				{
					printf("%d",ans);
					return 0;
				}
				else
				{
					m-=b1;
					if(m<a1)
					{
						printf("%d",ans+1);
						return 0;
					}
					else
					{
						printf("%d",ans+2);
						return 0;
					}
				}
			}
		}
		else
		{
			while(1)
			{
				if(m<b) break;
				else
				{
					m-=b;
					ans+=2;
				}
			}
			if(a1<=b1)
			{
				if(m<a1)
				{
					printf("%d",ans);
					return 0;
				}
				else
				{
					m-=a1;
					if(m<b1)
					{
						printf("%d",ans+1);
						return 0;
					}
					else
					{
						printf("%d",ans+2);
						return 0;
					}
				}
			}
			else
			{
				if(m<b1)
				{
					printf("%d",ans);
					return 0;
				}
				else
				{
					m-=b1;
					if(m<a1)
					{
						printf("%d",ans+1);
						return 0;
					}
					else
					{
						printf("%d",ans+2);
						return 0;
					}
				}
			}
		}
	}
	else
	{
		bool flag1=true,flag2=true;
		int minn=2147483647;
		for(int i=1;i<=n;i++)
		{
			scanf("%d%d",&x[i],&y[i]);
			if(x[i]!=y[i]) flag1=false;
			if(x[i]<y[i]) flag2=false;
			minn=min(minn,x[i]+y[i]);
		}
		if(flag1)
		{
			sort(x+1,x+n+1);
			printf("%d",m/x[1]);
			return 0;
		}
		if(flag2)
		{
			sort(x+1,x+n+1);
			ans= m/minn;
			m=m-(ans*minn);
			ans*=2;
			if(m<x[1])
			{
				printf("%d",ans);
				return 0;
			}
			else
			{
				printf("%d",ans+1);
				return 0;
			}
		}
		for(int i=1;i<=n;i++)
		{
			w[i].xx=x[i];
			w[i].yy=y[i];
		}
		sort(w+1,w+n+1,cmp);
		while(m>=minn)
		{
			m-=minn;
			ans+=2;
		}
		int i=1;
		while(1)
		{
			if(m<w[i].xx) break;
			m-=w[i].xx;
			ans++;
			if(w[i].xx>=w[i].yy)
			{
				if(m>=w[i].yy)
				{
					ans++;
					m-=w[i].yy;
				}
			}
			i++;
		}
		printf("%d",ans);
	}
	return 0;
}
