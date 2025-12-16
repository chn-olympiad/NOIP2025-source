#include<bits/stdc++.h>
using namespace std;
long long a[100001];
long long b[100001];
bool f[1000001];
bool flag=false;
long long m,n,cnt,sum,ans,minn=99999999999999999,minnn=99999999999999999;
struct lyh
{
	long long l;
	long long r;
	long long w;
}c[1000001];
struct zh
{
	long long s;
	long long l;
	long long r;
	long long w;
}d[1000001];
bool cnmp(lyh i,lyh j)
{
	if(i.l==j.l)
	{
		if(i.r<=j.r)
		{
			return i.l<j.l;
		}
		else
		{
			return j.l<i.l;
		}
	}
	return i.l<j.l;
}
bool cmmp(zh i,zh j)
{
	if(i.s==j.s)
	{
		if(i.l<=j.l)
		{
			return i.s<j.s;
		}
		else
		{
			return j.s<i.s;
		}
	}
	return i.s<j.s;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout); 
	scanf("%lld%lld",&m,&n);
	//cin>>m>>n;
	for(int i=1;i<=m;i++)
	{
		scanf("%lld%lld",&a[i],&b[i]);
	    //cin>>a[i]>>b[i];
	    d[i].w=i;
	    d[i].s=a[i]+b[i];
		c[i].l=a[i];
	   	c[i].r=b[i];
	   	c[i].w=i;
		d[i].l=a[i];
	    d[i].r=b[i];
	}
	sort(c+1,c+m+1,cnmp);
	sort(d+1,d+m+1,cmmp);
	f[d[1].w]=true;
	long long r=n/d[1].s;
	long long t=n-r*d[1].s;
	long long k=0;
	ans+=r*2;
	minn=min(d[1].l,d[1].r);
	for(int i=1;i<=m;i++)
	{
		if(c[i].w!=d[1].w&&c[i].l<minn)
		{
			sum+=c[1].l;
			k++;
		}
	}
	long long e;
	if(sum%d[1].s==0)
	{
		e=sum/d[1].s;
	}
	else
	{
		e=sum/d[1].s+1;
	}
	//cout<<e<<" ";
	ans+=k;
	ans-=e*2;
	t+=e*d[1].s;
	if(d[1].l<d[1].r)
	{
		ans--;
		t+=d[1].r;
	}
	for(int i=1;i<=m;i++)
	{
		if(c[i].w!=d[1].w)
		{
			if(c[i].l<=t&&c[i].l>=minn)
			{
				ans++;
				t-=c[i].l;
			}
		}
	}
	cout<<ans;
	return 0;
 } 
