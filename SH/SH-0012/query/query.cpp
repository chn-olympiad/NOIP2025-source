#include<bits/stdc++.h>
#define int long long
using namespace std;
typedef unsigned long long ull;
const int N=5e4+5,inf=1e12;
int n,a[N],p[N],b[N],c[N],d[N],stk[N],f[N][15],g[N][15][15],e[N];
void qry(int l,int r)
{
	assert(2*l+1>r);
	int head=1,tail=0;
	for(int i=l;i<=n;i++)
	{
		while(head<=tail&&stk[head]<i-r)head++;
		while(head<=tail&&p[i-l]<=p[stk[tail]])tail--;
		stk[++tail]=i-l;
		b[i]=p[i]-p[stk[head]];
	}
	head=1,tail=0;
	for(int i=n-l+1;i;i--)
	{
		while(head<=tail&&stk[head]>=i+r)head++;
		while(head<=tail&&p[i+l-1]>=p[stk[tail]])tail--;
		stk[++tail]=i+l-1;
		c[i]=p[stk[head]]-p[i-1];
	}
	memset(d,-0x3f,sizeof(d));
	head=1,tail=0;
	for(int i=1;i<=n;i++)
	{
		while(head<=tail&&stk[head]<i)head++;
		if(i+l-1<=n)
		{
			while(head<=tail&&b[i+l-1]>=b[stk[tail]])tail--;
			stk[++tail]=i+l-1;
		}
		d[i]=max(d[i],b[stk[head]]);
	}
	head=1,tail=0;
	for(int i=n;i;i--)
	{
		while(head<=tail&&stk[head]>i)head++;
		if(i-l+1>=1)
		{
			while(head<=tail&&c[i-l+1]>=c[stk[tail]])tail--;
			stk[++tail]=i-l+1;
		}
		d[i]=max(d[i],c[stk[head]]);
	}
}
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	cin>>n;
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)p[i]=p[i-1]+a[i];
	int lg=0;
	for(int i=0;(1<<i+1)<=n;i++,lg++)
	{
		qry(1<<i,1<<i+1);
		for(int j=1;j<=n;j++)f[j][i]=d[j];
	}
	for(int i=1;i<=n;i++)
	{
		for(int j=0;j<=lg;j++)
		{
			g[i][j][j]=f[i][j];
			for(int k=j+1;k<=lg;k++)
			{
				g[i][j][k]=max(g[i][j][k-1],f[i][k]);
			}
		}
	}
	int q;cin>>q;
	for(int i=1;i<=q;i++)
	{
		int l,r;
		cin>>l>>r;
		if(l*2+1>r)
		{
			qry(l,r);
			ull ans=0;
			for(ull j=1;j<=n;j++)ans^=j*(ull)d[j];
			cout<<ans<<endl;
			continue;
		}
		int ll=__lg(l)+1,rr=__lg(r)-1;
		qry(l,1<<ll);
		for(int j=1;j<=n;j++)e[j]=d[j];
		qry(1<<rr+1,r);
		ull ans=0;
		for(ull j=1;j<=n;j++)
		{
			int mx=max(d[j],e[j]);
			if(ll<=rr)mx=max(mx,g[j][ll][rr]);
			ans^=j*(ull)mx;
		}
		cout<<ans<<endl;
	}
}
