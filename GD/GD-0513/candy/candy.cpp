#include<bits/stdc++.h>
#define ll long long 
#define up(i,a,b) for(int i=a;i<=b;i++)
using namespace std;
const int N=1e5+10;
ll n,m,ans,id,f[N];
struct node
{
	ll a,b,c,f;
}a[N],w;
bool cmp(node a,node b)
{
	return a.a<b.a;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>n>>m;
	a[0].c=1e10;
	up(i,1,n)
	{
		cin>>a[i].a>>a[i].b;
		a[i].c=a[i].a+a[i].b;
		if(a[id].c>a[i].c)
		{
			id=i;
			a[i].f=1;
			a[id].f=0;
		}
		if(a[id].c==a[i].c)
		{
			if(a[id].a<a[i].a)
			{
				id=i;
				a[i].f=1;
				a[id].f=0;
			}
		}
	}
	w=a[id];
	sort(a+1,a+n+1,cmp);
	ll ans2=m/w.c*2;
	up(i,1,n)
	{
		if(a[i].a*2<=w.c)
		{
			m-=a[i].a;
			ans++;
			ans2=max(ans2,ans+m/w.c*2);
		}
	}
	ans+=m/w.c*2;
	m%=w.c;
	cout<<ans2;
	return 0;
}
