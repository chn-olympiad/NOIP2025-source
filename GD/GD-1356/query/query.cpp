#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m;
int a[50005];
int f[200005],g[200005];
int xdsf[400005],xdsg[400005];
void build(int l,int r,int x)
{
	if(l>r) return;
	if(l==r)
	{
		xdsf[x]=f[l];
		xdsg[x]=g[l];
		return;
	}
	int mid=(l+r)/2;
	build(l,mid,x*2);
	build(mid+1,r,x*2+1);
	xdsf[x]=min(xdsf[x*2],xdsf[x*2+1]);
	xdsg[x]=min(xdsg[x*2],xdsg[x*2+1]);
}
int findf(int l,int r,int x,int s,int t)
{
	if(l>r||s>t||l>t||r<s) return LONG_LONG_MAX;
	if(l>=s&&r<=t) return xdsf[x];
	int mid=(l+r)/2;
	return min(findf(l,mid,x*2,s,t),findf(mid+1,r,x*2+1,s,t));
}
int findg(int l,int r,int x,int s,int t)
{
	if(l>r||s>t||l>t||r<s) return LONG_LONG_MAX;
	if(l>=s&&r<=t) return xdsg[x];
	int mid=(l+r)/2;
	return min(findg(l,mid,x*2,s,t),findg(mid+1,r,x*2+1,s,t));
}
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	memset(xdsf,0x3f3f3f,sizeof(xdsf));
	memset(xdsg,0x3f3f3f,sizeof(xdsg));
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		f[i]=f[i-1]+a[i];
	}
//	build(1,n,1);
//	for(int i=n;i>=1;i--) g[i]=g[i+1]+a[i];
	int q; cin>>q; unsigned long long out=0;
	for(int iii=1;iii<=q;iii++)
	{
		int l,r; cin>>l>>r; out=0;
		for(int j=1;j<=n;j++)
		{
			int ans=LONG_LONG_MIN;
			for(int i=max(j-r+1,1ll);i<=j;i++)
			{
				for(int k=max(i+l-1,j);k<=n;k++)
				{
					if(k-i+1>r) break;
					ans=max(ans,f[k]-f[i-1]);
				}
//				int r1=max(i+l,j),r2=min(i+r+1,n);
//				ans=max(ans,f[j]-f[i]+g[j]-findg(1,n,1,r1,r2)-a[j]);
			}
			unsigned long long outt=ans; outt*=j;
			out^=outt;
		}
		cout<<out<<'\n';
	}
	return 0;
}
