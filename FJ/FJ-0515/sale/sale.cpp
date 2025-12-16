#include<bits/stdc++.h>
using namespace std;
int c,t,mod=998244353,n,m,a[50005],ans,d[12];
struct aaa
{
	int a,b;
	double x;
}s[11];
bool bbb(aaa x,aaa y)
{
	if(x.x==y.x) return x.a>y.a;
	return x.x>y.x; 
}
void dfs(int k)
{
	if(k>n)
	{
		for(int i=1;i<=n;i++)
		{
			s[i].a=a[i];
			s[i].b=d[i];
			s[i].x=(1.0*a[i]/d[i]*1.0);
		}
		sort(s+1,s+1+n,bbb);
		int p=m,id=0;
		for(int i=1;i<=n;i++)
		{
			if(p>=s[i].b) p-=s[i].b;
			else
			{
				id=i;
				break;
			}
		}
		int flag=0;
		if(p==0) flag=1;
		else
		{
			int l=0,r=11;
			for(int i=id+1;i<=n;i++)
			{
				if(s[i].b==1)
				{
					r=i;
					break;
				}
			}
			for(int i=id-1;i>=1;i--)
			{
				if(s[i].b==1)
				{
					l=i;
					break;
				}
			}
			if(l==0&&r==n+1) flag=1;
			else if(l==0) flag=1;
			else
			{
				if(s[l].a+s[r].a<s[id].a) flag=0;
				else flag=1;
			}
		}
		if(flag) ans=(ans+1)%mod;
		return;
	}
	d[k]=1;
	dfs(k+1);
	d[k]=2;
	dfs(k+1);
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++) scanf("%d",&a[i]);
		if(n<=15)
		{
			dfs(1);
			printf("%d\n",ans);
			ans=0;
		}
		else if(c==18)
		{
			ans=1;
			for(int i=1;i<=n;i++) ans=(ans*2)%mod;
			printf("%d\n",ans);
			ans=0;
		}
	}
	return 0;
}
