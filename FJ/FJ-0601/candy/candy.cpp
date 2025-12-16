#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m,ans,x=1e18,id,tx[100005],ty;
int he=1e18,b[100005],id2,mx,now,res;
int pre[100005],a[100005];
int cal(int s,bool ki)
{
	int res=s/he*2;
	if(ki==0)
	{
		if(s-res/2*he>=x)res++;
	}
	else
	{
		if(s-res/2*he>=mx)res++;
	}
	return res;
}
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>tx[i]>>ty;
		if(tx[i]+ty<he)
		{
			he=tx[i]+ty,x=tx[i];
			id=i,id2=i;
		}
		if(tx[i]+ty==he)
		{
			if(tx[i]<x)x=tx[i],id=i;
			if(tx[i]>mx)mx=tx[i],id2=i;
		}
	}
	now=0;
	for(int i=1;i<=n;i++)
		if(i!=id)
			a[++now]=tx[i];
	sort(a+1,a+n);
	for(int i=1;i<n;i++)
		pre[i]=pre[i-1]+a[i];
	for(int i=0;i<n;i++)
	{
		if(m<pre[i])break;
		ans=max(ans,i+cal(m-pre[i],0));
	}
	now=0;
	for(int i=1;i<=n;i++)
		if(i!=id2)
			a[++now]=tx[i];
	sort(a+1,a+n);
	for(int i=1;i<n;i++)
		pre[i]=pre[i-1]+a[i];
	for(int i=0;i<n;i++)
	{ 
		if(m<pre[i])break;
		ans=max(ans,i+cal(m-pre[i],1));
	}
	cout<<ans;
	return 0;
}
