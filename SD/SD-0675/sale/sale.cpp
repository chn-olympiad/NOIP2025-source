#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=15;
const int Mod=998244353;
int n,m,a[N];
bool checkA()
{
	for(int i=2;i<=n;i++)
	{
		if(a[i]!=a[i-1])return false;
	}
	return true;
}
int ans=0,b[N];
struct node
{
	int a,w,id;
	bool operator<(node &x)const
	{
		if(a*x.w==w*x.a)
		{
			if(a==x.a)
			{
				return id>x.id;
			}
			return a>x.a;
		}
		return a*x.w>w*x.a;
	}
}c[N];
int solve1()
{
	for(int i=1;i<=n;i++)
	{
		c[i].a=a[i],c[i].w=b[i],c[i].id=i;
	}
	sort(c+1,c+n+1);
	int t=0,tm=m;
	for(int i=1;i<=n;i++)
	{
		if(c[i].w<=tm)
		{
			tm-=c[i].w;
			t+=c[i].a;
		}
	}
	return t;
}
int maxx;
void dfs1(int now,int cst,int sum)
{
	if(cst>m)return;
	if(now==n+1)
	{
		maxx=max(maxx,sum);
		return;
	}
	dfs1(now+1,cst,sum);
	dfs1(now+1,cst+c[now].w,sum+c[now].a);
	return;
}
int solve2()
{
	maxx=0;dfs1(1,0,0);
	return maxx;
}
void dfs(int now)
{
	if(now==n+1)
	{
		if(solve1()==solve2())ans++;
		return;
	}
	b[now]=1;
	dfs(now+1);
	b[now]=2;
	dfs(now+1);
	b[now]=0;
	return;
}
void solve()
{
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
	}
	if(checkA())
	{
		int t=1;
		for(int i=1;i<=n;i++)t=(t*2)%Mod;
		cout<<t<<endl;
		return;
	}
	ans=0;dfs(1);
	cout<<ans<<endl;
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int T;cin>>T>>T;
	while(T--)solve();
	return 0;
}

