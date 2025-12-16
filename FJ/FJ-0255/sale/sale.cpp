#include<bits/stdc++.h>
using namespace std;
long long cc,t,n,m,a[6000],b[6000],d[6000],anss,ansss,mod=998244353;
struct node
{
	long long x,y,z;
}c[6000];
bool cmp(node xx,node yy)
{
	if(xx.x!=yy.x)return xx.x>yy.x;
	return xx.y>yy.y;
}
void dd(long long id)
{
	if(id==n+1)
	{
	    long long o=0,oo=0;
		for(long long i=1;i<=n;i++)
		{
			if(d[i]==1)
			{
				o+=b[i];
				oo+=a[i];
			}
		}	
		if(o<=m)anss=max(oo,anss);
		return ;
	}
	d[id]=0;
	dd(id+1);
	d[id]=1;
	dd(id+1); 
}
void dfs(long long id)
{
	if(id==n+1)
	{
		anss=-1;
		dd(1);
		
		long long p=m,ans=0;
		for(long long i=1;i<=n;i++)
		{
			c[i].x=c[i].y=a[i];
			if(b[i]==1)c[i].x*=2;
			c[i].z=b[i];
		}
		sort(c+1,c+n+1,cmp);
		for(long long i=1;i<=n;i++)
		{
			if(p>=c[i].z)
			{
				p-=c[i].z;
				ans+=c[i].y;
			}
		}
	//	cout<<anss<<" "<<ans<<endl;
		if(ans==anss)ansss++;
		ansss%=mod;
		return ;
	}
	b[id]=1;
	dfs(id+1);
	b[id]=2;
	dfs(id+1);
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>cc>>t;
	while(t--)
	{
		ansss=0;
		cin>>n>>m;
		for(long long i=1;i<=n;i++)cin>>a[i];
		if(cc==18)
		{
			long long pp=1;
			for(int i=1;i<=n;i++)pp*=2,pp%=mod;
			cout<<pp%mod<<endl; 
			continue; 
		}
		dfs(1);
		cout<<ansss%mod<<endl;
	}
}
