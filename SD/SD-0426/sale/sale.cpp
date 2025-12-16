#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e4+7;
const int mod=998244353;
int a[N],b[N],vis[N];int n,m,maxx,ans,base=0;
struct thing {
	int x,w,id;
}c[N];
double z(int x,int y)
{
	return (x*1.0)/(y*1.0);
}
bool cmp(thing x,thing y)
{
	if(z(x.x,x.w)==z(y.x,y.w))
	{
		if(x.x==y.x)
		{
			return x.id<y.id;
		}
		return x.x>y.x;
	}
	return z(x.x,x.w)>z(y.x,y.w);
}
void dfs1(int x)
{
	if(x-1==n)
	{
		int cnt=0;
		double p=m;
		for(int i=1;i<=n;i++)
		{
			if(vis[i]==1)
			{
				if(p<c[i].w)
				{
					continue;
				}
				p-=c[i].w;
				cnt+=c[i].x;
			}
		}
		if(cnt>maxx)maxx=cnt;
		return ;
	}
	for(int i=0;i<=1;i++)
	{
		vis[x]=i;
		dfs1(x+1);
	}
	return ;
}
void dfs(int x)
{
	if(x-1==n)
	{
		double p=m;
		for(int i=1;i<=n;i++)
		{
			c[i].id=i;
			c[i].w=b[i];
			c[i].x=a[i];
		}
		
		sort(c+1,c+n+1,cmp);dfs1(1);
		int num=0;
		for(int i=1;i<=n;i++)
		{
			if(p<c[i].w)continue;
			p-=c[i].w;
			num+=c[i].x;
		}
		//cout<<maxx<<" "<<num<<"\n";
		if(num>=maxx)ans++;
		maxx=0;
		
		return ;
	}
	for(int i=1;i<=2;i++)
	{
		b[x]=i;
		dfs(x+1);
	}
	return ;
}
int power(int x,int p)
{
	if(p==0)return 1;
	int res=x,ans=1;
	while(p!=0)
	{
		if(p%2==1)
		{
			ans*=res;
			ans%=mod;
		}
		res*=res;
		res%=mod;
		p/=2;
	}
	return ans;
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	int C,T;
	cin>>C>>T;
	while(T--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		//cout<<power(3,n)<<"\n";continue;
			//
			
			dfs(1);
			cout<<ans<<"\n";
			for(int i=1;i<=n;i++)
			{
				a[i]=b[i]=vis[i]=c[i].id=c[i].w=c[i].x=ans=maxx=0;
			}
	}
	return 0;
}

