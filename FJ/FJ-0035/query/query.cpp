#include<cstdio>
#include<cstdlib>
#include<cstring>
#include<iostream>
#include<algorithm>
#include<cmath>
#include<vector>
using namespace std;
const int N=60000,Q=1024;
const long long inf=5000000000;
int n,l[Q],r[Q],d[N];
long long a[N],f[N],g[N],h[N],b[33][N],c[33][N],st1[20][N],st2[20][N];
unsigned long long ans[Q];
void checkmax(long long&x,long long y)
{
	if (x<y) x=y;
}
void work(int x)
{
	int i;
	for (i=1;i<=n;i++) f[i]=g[i]=-inf;
	for (i=1;i<=n-x+1;i++)
	{
		checkmax(f[i],a[i+x-1]-a[i-1]);
		checkmax(g[i+x-1],a[i+x-1]-a[i-1]);
	}
	for (i=2;i<=n;i++) if (i%x) checkmax(f[i],f[i-1]);
	for (i=n-1;i;i--) if ((i+1)%x) checkmax(g[i],g[i+1]);
	for (i=1;i<=n;i++) h[i]=max(f[i],g[i]);
}
long long ask1(int l,int r)
{
	int x;
	x=d[r-l+1];
	return max(st2[x][l],st2[x][r-(1<<x)+1]);
}
long long ask2(int l,int r)
{
	int x;
	x=d[r-l+1];
	return min(st1[x][l],st1[x][r-(1<<x)+1]);
}
void solve(int ll,int rr,int x)
{
	int mid,i,pos1,pos2;
	long long y;
	if (rr-ll+1<l[x]) return;
	if (ll==rr)
	{
		checkmax(f[ll],a[ll]-a[ll-1]);
		return;
	}
	mid=ll+rr>>1;
	solve(ll,mid,x);
	solve(mid+1,rr,x);
	y=-inf;
	for (i=ll;i<=mid;i++)
	{
		pos1=max(i+l[x]-1,mid+1);
		pos2=min(i+r[x]-1,rr);
		if (pos1<=pos2) checkmax(y,ask1(pos1,pos2)-a[i-1]);
		checkmax(f[i],y);
	}
	y=-inf;
	for (i=rr;i>mid;i--)
	{
		pos1=max(i-r[x]+1,ll);
		pos2=min(i-l[x]+1,mid);
		if (pos1<=pos2) checkmax(y,a[i]-ask2(pos1-1,pos2-1));
		checkmax(f[i],y);
	}
}
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);  
	int i,j,q,k;
	scanf("%d",&n);
	for (i=1;i<=n;i++) scanf("%lld",&a[i]);
	for (i=1;i<=n;i++) a[i]+=a[i-1];
	for (i=1;i<33;i++)
	{
		work(i);
		for (j=1;j<=n;j++) b[i][j]=h[j];
	}
	scanf("%d",&q);
	for (i=0;i<q;i++) scanf("%d%d",&l[i],&r[i]);
	for (i=1;i<33;i++)
	{
		for (j=1;j<=i;j++) for (k=1;k<=n;k++) c[j][k]=b[j][k];
		for (j=i-1;j;j--) for (k=1;k<=n;k++) checkmax(c[j][k],c[j+1][k]);
		for (j=0;j<q;j++) if (r[j]==i) for (k=1;k<=n;k++) ans[j]^=(unsigned long long)c[l[j]][k]*k;
	}
	for (i=0;i<q;i++) if (r[i]>32&&l[i]==r[i])
	{
		work(l[i]);
		for (j=1;j<=n;j++) ans[i]^=(unsigned long long)h[j]*j;
	}
	for (i=2;i<=n;i++) d[i]=d[i>>1]+1;
	for (i=0;i<=n;i++) st1[0][i]=st2[0][i]=a[i];
	for (i=1;i<=d[n];i++) for (j=0;j<=n-(1<<i)+1;j++) st1[i][j]=min(st1[i-1][j],st1[i-1][j+(1<<i-1)]);
	for (i=1;i<=d[n];i++) for (j=0;j<=n-(1<<i)+1;j++) st2[i][j]=max(st2[i-1][j],st2[i-1][j+(1<<i-1)]);
	for (i=0;i<q;i++) if (r[i]>32&&l[i]<r[i])
	{
		for (j=1;j<=n;j++) f[j]=-inf;
		solve(1,n,i);
		for (j=1;j<=n;j++) ans[i]^=(unsigned long long)f[j]*j;
	}
	for (i=0;i<q;i++) printf("%llu\n",ans[i]);
	return 0;
}
