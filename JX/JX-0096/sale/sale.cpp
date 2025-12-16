#include<bits/stdc++.h>
using namespace std;
int c,t,n,m;bool v[5010];
long long ans,ac;
struct sp{
	int x,name,z;double y;
}a[5010],b[5010];
bool cmp(sp x,sp y)
{
	if(x.y==y.y) return x.name<y.name;
	else return x.y>y.y;
}
void dfs2(int step,long long sum,int cnt)
{
	if(step>n)
	{
		ac=max(sum,ac);
		return ;
	}
	if(cnt+b[step].z<=m) dfs2(step+1,sum+b[step].x,cnt+b[step].z);
	dfs2(step+1,sum,cnt);
}
void dfs(int step)
{
	if(step>n)
	{
		for(int i=1;i<=n;i++)
		{
			b[i].x=a[i].x;
			if(v[i]) 
			{
				b[i].z=2;
				b[i].y=b[i].x*1.0/2;
			}
			else 
			{
				b[i].z=1;
				b[i].y=b[i].x;
			}
		}
		sort(b+1,b+1+n,cmp);
		long long as=0;int m1=m;
		for(int i=1;i<=n;i++)
		{
			if(m1>=b[i].z)
			{
				as+=b[i].x;
				m1=m1-b[i].z;
			}
			if (m1==0) break;
		}
		ac=0;
		dfs2(1,0,0);
		cout<<as<<" "<<ac<<endl;
		if(as>=ac) ans++;
		return ;
	}
	v[step]=1;
	dfs(step+1);
	v[step]=0;
	dfs(step+1);
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i].x;
			a[i].name=i;
		}
		if(c==18)
		{
			long long ax=1;
			for(int i=1;i<=n;i++)
			{
				ax=(ax*2)%998244353;
			}
			continue;
		}
		dfs(1);
		cout<<ans<<endl;
	}
	return 0;
}
