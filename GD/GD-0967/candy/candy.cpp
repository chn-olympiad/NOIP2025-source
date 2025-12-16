#include<bits/stdc++.h>
#define ll long long
#define INF 0x3f3f3f3f3f3f3f3f
using namespace std;
ll read()
{
	ll x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9')
	{
		f=(ch=='-'?-1:f);
		ch=getchar();
	}
	while(ch>='0'&&ch<='9')
	{
		x=(x<<3)+(x<<1)+(ch^48);
		ch=getchar();
	}
	return x*f;
}
void write(ll x)
{
	if(x<0)
	{
		putchar('-');
		write(-x);
		return ;
	}
	if(x>9)
	{
		write(x/10);
	}
	putchar(x%10+48);
}
void writech(ll x,char ch)
{
	write(x);
	putchar(ch);
}
struct node{
	ll x,y;
}a[100001];
ll bou[100001],tot;
bool cmp(node x,node y)
{
	return x.x<y.x;
}
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ll n=read(),m=read();
	ll mn=INF,id=0;
	for(int i=1;i<=n;i++)
	{
		a[i].x=read(),a[i].y=read();
	}
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;i++)
	{
		if(a[i].x+a[i].y<mn)
		{
			mn=a[i].x+a[i].y;
			id=i;
		}
	}
	ll ans=0,t=m;
	for(int i=1;i<=n;i++)
	{
		if(a[i].x<=mn/2)
		{
			if(t>=a[i].x)
			{
				t-=a[i].x;
				bou[++tot]=i;
				ans++;
			}
		}
	}
	ans+=t/mn*2;
//	cout<<ans<<'\n';
	t%=mn;
	for(int i=tot;i>=1;i--)
	{
		if(bou[i]==id)continue;
		if(t+a[bou[i]].x>=mn)
		{
			ans++;
			break;
		}
	}
	writech(ans,'\n');
	return 0;
}
