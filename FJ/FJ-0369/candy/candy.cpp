#include<bits/stdc++.h>
using namespace std;
#define INF 0x3f3f3f3f
#define M 1005
#define N 1000005
#define ll long long
#define mod 998244353
ll n,m,a[N],ans=0;
double minn=INF;
struct node
{
	ll x;
	ll y;
	ll z;
}p[N];
bool cmp(node a,node b)
{
	return a.x<b.x;
}
bool cmp2(node a,node b)
{
	return (a.x+a.y)*1.0/2<(b.x+b.y)*1.0/2;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin.tie(0)->sync_with_stdio(false);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>p[i].x>>p[i].y;
		minn=min(minn,(p[i].x+p[i].y)*1.0/2);
	}sort(p+1,p+1+n,cmp);
	for(int i=1;i<=n;i++)
	{
		if(p[i].x>minn)break;
		if(p[i].x<=m)
		{
			p[i].z=1;
			m-=p[i].x;
			ans++;
		}
	}
	sort(p+1,p+1+n,cmp2);
	ll t=min(p[1].x,p[1].y);
	for(int i=1;i<=n;i++)
	{
		//if(p[i].x>minn)break;
		if(p[i].z==0)
		{
			if(p[i].x<=m&&p[i].x<=t)
			{
				p[i].z=1;
				m-=p[i].x;
				ans++;
			}
		}
		else
		{
			if(p[i].y<=m&&p[i].y<=t)
			{
				p[i].z=0;
				m-=p[i].y;
				ans++;
			}
		}
	}
	//cout<<'\n';cout<<p[1].x<<' '<<p[1].y<<'\n';
	//for(int i=1;i<=n;i++)if(p[i].x<p[1].x)cout<<i<<':'<<p[i].x<<' '<<p[i].y<<' '<<p[i].z<<'\n';
	//for(int i=1;i<=1000;i++)cout<<i<<':'<<p[i].x<<' '<<p[i].y<<' '<<p[i].z<<'\n';
	if(p[1].z==0)
	{
		if(p[1].x<=m)
		ans+=m/(p[1].x+p[1].y)*2;
	}
	else
	{
		if(p[1].y<=m)
		{
			m-=p[1].y;
			ans++;
			ans+=m/(p[1].x+p[1].y)*2;
		}
	}
	//cout<<m%(p[1].x+p[1].y)<<'\n';
	if((m%(p[1].x+p[1].y))>=p[1].x)ans++;
	cout<<ans;
	
	return 0;
}
