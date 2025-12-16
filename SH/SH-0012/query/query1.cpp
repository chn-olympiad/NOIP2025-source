#include<bits/stdc++.h>
#define int long long
using namespace std;
typedef unsigned long long ull;
const int N=5e4+5;
int n,a[N],p[N],b[N],c[N],d[N],e[N],stk[N];
void qry(int l,int r)
{
	assert(2*l+1>r);
	int head=1,tail=0;
	for(int i=l;i<=n;i++)
	{
		while(head<=tail&&stk[head]<i-r)head++;
		while(head<=tail&&p[i-l]<=p[stk[tail]])tail--;
		stk[++tail]=i-l;
		b[i]=p[i]-p[stk[tail]];
	}
	head=1,tail=0;
	for(int i=n-l+1;i;i--)
	{
		while(head<=tail&&stk[head]>=i+r)head++;
		while(head<=tail&&p[i+l-1]>=p[stk[tail]])tail--;
		stk[++tail]=i+l-1;
		c[i]=p[stk[tail]]-p[i-1];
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
	qry(2,2);
	int q;cin>>q;
	for(int i=1;i<=q;i++)
	{
		int l,r;
		cin>>l>>r;
		memset(e,-0x3f,sizeof(e));
		for(int j=l;j<=r;j++)
		{
			qry(j,j);
			for(int k=1;k<=n;k++)e[k]=max(e[k],d[k]);
		}
		ull ans=0;
		for(ull j=1;j<=n;j++)ans^=j*(ull)e[j];
		cout<<ans<<endl;
	}
}
