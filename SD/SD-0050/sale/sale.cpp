#include<bits/stdc++.h>
using namespace std;
#define int long long
#define pii pair<int,int>
#define x first
#define y second
int const N=5005,P=998244353;
int c,n,m,ans,v[N],sum[N];
bool vis[N];
pii a[N];
int pows(int a,int b)
{
	int an=1;
	while(b)
	{
		if(b&1)
			an=an*a%P;
		a=a*a%P;
		b>>=1;
	}
	return an;
}
bool check()
{
	sort(a+1,a+n+1,[&](pii a,pii b){
		if(a.x*v[b.y]!=b.x*v[a.y])
			return a.x*v[b.y]>b.x*v[a.y];
		return a.y<b.y;
	});
	if(v[1]==v[3]&&v[2]==1&&v[3]==2)
		cout<<a[1].y<<" "<<a[2].y<<" "<<a[3].y<<"\n";
	for(int i=1;i<=n;i++)
		sum[i]=sum[i-1]+v[a[i].y],vis[i]=0;
	if(sum[n]<=m)
		return 1;
	int mm=m;
	for(int i=1;i<=n;i++)
	{
		if(v[a[i].y]<=mm)
		{
			vis[i]=1;
			mm-=v[a[i].y];
		}
	}
	for(int i=1;i<=n;i++)
	{
		if(vis[i])
			for(int j=i+1;j<=n;j++)
				if(vis[j])
					for(int k=1;k<=n;k++)
						if(!vis[k])
							if(a[i].x+a[j].x<a[k].x)
								return 0;
	}
	for(int i=1;i<=n;i++)
	{
		if(vis[i])
			for(int j=1;j<=n;j++)
				if(!vis[j])
					if(a[i].x<a[j].x&&v[a[i].y]+mm>=v[a[j].y])
						return 0;
	}
	return 1;
}
void dfs(int c)
{
	if(c==n+1)
	{
		ans+=check();
		return;
	}
	v[c]=1;
	dfs(c+1);
	v[c]=2;
	dfs(c+1);
}
void sb1()
{
	dfs(1);
	cout<<ans<<"\n";
}
void sb2()
{
	ans=1;
	int an=1,cnt=0;
	for(int i=1;i<=n;i++)
		if(a[1].x==a[i].x)
			cnt++;
	for(int i=1;i<=n;i++)
		if(a[i].x*2<=a[1].x)
			an=an*2%P;
	ans=(ans+an)%P;
	for(int i=1;i<=n;i++)
		for(int j=1;j<=i;j++)
		{
			if(a[i].x+a[j].x<a[1].x)
				continue;
			if(a[1].x>2*a[i].x)
				continue;
			an=1;
			for(int k=1;k<=n;k++)
			{
				if(k==i||k==j)
					continue;
				if(a[k].x<a[i].x||(a[k].x==a[i].x&&a[k].y>a[i].y))
					an=an*2%P;
			}
			ans=(ans+an)%P;
		}
	cout<<ans<<"\n";
}
void sb3()
{
	ans=pows(2,n);
	cout<<ans<<"\n";
}
void solve()
{
	cin>>n>>m;
	for(int i=1;i<=n;i++)
		cin>>a[i].x,a[i].y=i;
	ans=0;
	if(c<=5)
	{
		sb1();
		return;
	}
	if((7<=c&&c<=9)||c==14||c==15)
	{
		sort(a+1,a+n+1,[](pii a,pii b){
		if(a.x==b.x)
			return a.y<b.y;
		return a.x>b.x;
	});
		sb2();
		return;
	}
	if(c==18)
	{
		sb3();
		return;
	}
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int T;
	cin>>c>>T;
	while(T--)
		solve();
	return 0;
}

