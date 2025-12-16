#include<bits/stdc++.h>
using namespace std;
#define M 998244353
typedef long long ll;
ll qpow(ll a,ll b)
{
	ll ans=1,p=a;
	while(b)
	{
		if(b&1)
			ans=ans*p%M;
		p=p*p%M;
		b>>=1;
	}
	return ans%M;
}
int a[5005],w[5005],n,m;
int f[305][605];
int v[5005];
int dp()
{
	int i,j;
	for(i=0;i<=n;i++)
		for(j=0;j<=m;j++)
			f[i][j]=0;
	for(i=1;i<=n;i++)
		for(j=m;j>=w[i];j--)
			f[i][j]=max(f[i-1][j],f[i-1][j-w[i]]+a[i]);
	return f[n][m];
}
struct Node
{
	int aa,w,v,id;
}k[5005];
bool cmp(Node a,Node b)
{
	if(a.v==b.v)
	{
		if(a.aa==b.aa)
			return a.id<b.id;
		return a.aa>b.aa;
	}
	return a.v>b.v;
}
int tan()
{
	int ans=0,i;
	for(i=1;i<=n;i++)
	{
		k[i].aa=a[i];
		k[i].w=w[i];
		k[i].v=(2/w[i])*a[i];
		k[i].id=i;
	}
	sort(k+1,k+n+1,cmp);
	int sp=m;
	while(sp>0)
	{
		if(sp>=k[i].w)
		{
			sp-=k[i].w;
			ans+=k[i].aa;
		}
	}
	return ans;
}
bool cmp2(int x,int y)
{
	return x<y;
}
int main()
{
	ios::sync_with_stdio(false);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ll c,t;
	cin>>c>>t;
	if(c==18||c==16)
	{
		while(t--)
		{
			int i;
			cin>>n>>m;
			for(i=1;i<=n;i++)
				cin>>m;
			cout<<qpow(2,n)<<'\n';
		}
		return 0;
	}
	else if(c==7||c==8||c==9||c==14||c==15)
	{
		while(t--)
		{
			int i;
			cin>>n>>m;
			for(i=1;i<=n;i++)
			{
				cin>>a[i];
			}
			sort(a+1,a+n+1,cmp2);
			int xx=upper_bound(a+1,a+n+1,a[n]>>1)-a;
			cout<<((qpow(2,n)-qpow(2,xx-1)*(n-xx)+M)%M+M)%M<<'\n';
		}
	}
	/*else if(c==17)
	{
		while(t--)
		{
			int minn1=1000000005,minn2=1000000005;
			int tt,i;
			cin>>n>>m;
			for(i=1;i<=n;i++)
			{
				cin>>tt;
				if(tt<=minn1)
					minn2=minn1,minn1=tt;
				else if(t<=minn2)
					minn2=tt;
			}
			if((minn1<<1)>minn2)
				cout<<qpow(2,n)-1<<'\n';
			else
				cout<<qpow(2,n)<<'\n';
		}
		return 0;
	}*/
	else
	{
		while(t--)
		{
			int i,j,ans=0;
			cin>>n>>m;
			for(i=1;i<=n;i++)
			{
				cin>>a[i];
			}
			int x=qpow(2,n);
			for(i=0;i<x;i++)
			{
				int kk=i;
				for(j=0;j<n;j++)
				{
					w[j+1]=kk%2;
					kk>>=1;
				}
				if(dp()==tan())
				{
					ans++;
				}
			}
			cout<<ans<<'\n';
		}
	}
	return 0;
}//11:28 every solution is wrong.
