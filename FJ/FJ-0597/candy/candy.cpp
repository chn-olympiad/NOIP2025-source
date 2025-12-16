#include <bits/stdc++.h>
using namespace std;
#define ll long long
const ll N=1e5+5;
struct Node{
	ll l,r,w,id;
}a[N],b[N];
ll n,m,ans,dp[N],f,f2;
bool cmp1(Node a,Node b)
{
	if(a.l!=b.l)
	{
		return a.l<b.l;
	}
	return a.r<b.r;
}
bool cmp2(Node a,Node b)
{
	return a.w<b.w;
}
ll check(ll x,ll p)
{
	ll ans=0;
	if(p==0||p==2)
	{
		ans+=(x/(b[1].w))*2;
		x=x%b[1].w;
		if(x>=b[1].l)
		{
			ans++;
			x-=b[1].l;
			if(x>=b[1].r)
			{
				ans++;
				x-=b[1].r;
			}
		}
	}
	else
	{
		ans+=(x/(b[1].w))*2;
		x=x%b[1].w;
		if(x>=b[1].r)
		{
			ans++;
			x-=b[1].r;
			if(x>=b[1].l)
			{
				ans++;
				x-=b[1].l;
			}
		}
	}
	return ans;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].l>>a[i].r;
		a[i].id=i;
		b[i].id=i;
		b[i].l=a[i].l;
		b[i].r=a[i].r;
		b[i].w=a[i].l+a[i].r;
		if(a[i].l<a[i].r)
		{
			f=2;
		}
		if(a[i].l!=a[i].r)
		{
			f2=-1;
		}
	}
	if(n<=100&&m<=100)
	{
		for(int i=1;i<=n;i++)
		{
			for(int j=m;j>=a[i].l;j--)
			{
				for(int k=1;(a[i].l*((k+1)/2)+a[i].r*(k/2))<=j;k++)
				{
					dp[j]=max(dp[j-(a[i].l*((k+1)/2)+a[i].r*(k/2))]+k,dp[j]);
//					cout<<j<<":"<<dp[j]<<endl;
				}
			}
		}
//		for(int i=0;i<=m;i++)
//		{
//			cout<<dp[i]<<' ';
//		}
		cout<<dp[m];
		return 0;
	}
	if(f==0)
	{
		if(f2==0)
		{
			sort(a+1,a+n+1,cmp1);
			cout<<m/a[1].l;
		}
		else
		{
			sort(a+1,a+n+1,cmp1);
			cout<<m/(a[1].l+a[1].r);
		}
		return 0;
	}
	sort(a+1,a+n+1,cmp1);
	sort(b+1,b+n+1,cmp2);
	ll p=0,k=0;
	for(int i=1;i<=n;i++)
	{
		if(k==1)
		{
			p=1;
			k=0;
		}
		if(a[i].l==b[1].l&&p==0)
		{
			p=2;
			k=1;
		}
		if(m<a[i].l)
		{
			break;
		}
		ll k1=check(m,p);
		ll k2=0;
		if(p!=0)
		{
			k2=check(m-a[i].l,1);
		}
		else
		{
			k2=check(m-a[i].l,0);
		}
		if(k1>k2+1)
		{
			break;
		}
		ans++;
		m-=a[i].l;
	}
	if(p!=0)
	{
		ans+=check(m,1);
	}
	else
	{
		ans+=check(m,0);
	}
	cout<<ans;
	return 0;
}
