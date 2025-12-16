#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll n,m;
struct s{
	ll l,r,p;
};

struct ss{
	ll w,p;
};

ll cmp(s a,s b)
{
	return a.l<b.l;
}

ll cmp1(ss a,ss b)
{
	return a.w<b.w;
}

s a[100009];
ss c[100009];
ll hou[200009];
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	ll cnt=0;
	for(ll i=1;i<=n;++i)
	{
		cin>>a[i].l>>a[i].r;
		a[i].p=i;
		c[i].w=a[i].l+a[i].r;
		c[i].p=i;
	}
	sort(c+1,c+1+n,cmp1);
	sort(a+1,a+1+n,cmp);
	ll ans=0;
	ll maxl=0;
	for(ll i=1;i<=n;++i)
	{
		if(a[i].l<=c[1].w/2)
		{
			m-=a[i].l;
			maxl=max(maxl,a[i].l);
			ans++;
			hou[++cnt]=a[i].r;
		}
		else
		{
			hou[++cnt]=a[i].l;
		}
	}
	
	sort(hou+1,hou+1+cnt);
	
	ans+=(m/c[1].w)*2;
	m=m%c[1].w;
	
	ll fl=0;
	for(ll i=1;i<=cnt;++i)
	{
		if(hou[i]<=m)
		{
			fl=1;
			ans++;
			m-=hou[i];
		}
	}
	
	if(fl==0)
	{
		m+=maxl;
		if(m/c[1].w>0)
		{
			ans++;
		}
	}
	
	cout<<ans;
	
	return 0;
}
 
