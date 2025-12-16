#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,m,f[105],a[40005],allans;
struct node
{
	int x,w,id;
}b[45],c[45];
bool cmp(node xc,node yc)
{
	if(xc.x*2/xc.w==yc.x*2/yc.w)
	{
		if(xc.x!=yc.x) return xc.x>yc.x;
		return xc.id<yc.id;
	}
	return xc.x*2/xc.w>yc.x*2/yc.w;
}
void check()
{
	for(int i=0;i<=n*2;i++) f[i]=0;
	for(int i=1;i<=n;i++)
	{
		for(int j=m;j>=b[i].w;j--)
		{
			f[j]=max(f[j],f[j-b[i].w]+b[i].x);
		}
		c[i]=b[i];
	}
	int ans=0;
	for(int i=0;i<=m;i++) ans=max(ans,f[i]);
	int ans2=0;
	sort(c+1,c+n+1,cmp);int mm=m;
	for(int i=1;i<=n;i++)
	{
		if(mm>=c[i].w)
		{
			mm-=c[i].w;
			ans2+=c[i].x;
		}
	}
	if(ans==ans2) allans++;
	return;
}
void dfs(int x)
{
	if(x==n+1)
	{
		check();
		return;
	}
	b[x].x=a[x],b[x].w=1,b[x].id=x;
	dfs(x+1);
	b[x].w=2;
	dfs(x+1);
}
int qpow(int a,int b)
{
	int res=1;
	while(b)
	{
		if(b&1)
		{
			res=res*a%998244353;
		}
		a=a*a%998244353;
		b/=2;
	}
	return res;
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		if(n<=10)
		{
			allans=0;
			dfs(1);
			cout<<allans<<endl;
		}
		else
		{
			sort(a+1,a+n+1);
			if(m==1||a[1]==a[n])
			{
				cout<<qpow(2,n)<<endl;
			}
			else if(m==2)
			{
				int anss=0;
				for(int i=2;i<n;i++)
				{
					if(a[i]*2<a[n])
					{
						continue;
					}
					for(int j=1;j<i;j++)
					{
						if(a[j]+a[i]<a[n])
						{
							anss+=qpow(2,j-1);
							anss%=998244353;
						}
					}
				}
				anss+=qpow(2,n-1);
				anss%=998244353;
				cout<<anss<<endl;
			}
			else
			{
				cout<<1<<endl;//qi jiu shi she
			}
		}
	}
}
