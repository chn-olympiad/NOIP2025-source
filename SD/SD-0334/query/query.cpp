#include<bits/stdc++.h>
#define ull unsigned long long
#define int long long
using namespace std;
const int N=5e4+50;
const int N1=3010;
int n,q,a[N],sum[N],f[N1][N1],st[N][20];
void solve(int k)//处理长度为k的区间 
{
	for(int i=1;i+k-1<=n;i++)//以i开头长度为k的区间 
	st[i][0]=sum[i+k-1]-sum[i-1];
	for(int j=1;j<=18;j++)
	{
		for(int i=1;i+(1ll<<j)-1<=n-k+1ll;i++)
		{
			st[i][j]=max(st[i][j-1],st[i+(1ll<<(j-1))][j-1]);
		}
	}
	for(int i=1;i<=n;i++)
	{
		int l=max(1ll,i-k+1),r=min(i,n-k+1),le;
		if(l>r) continue;
		if(r==l) le=0;
		else le=__lg(r-l+1);
		f[i][k]=max(st[l][le],st[r-(1<<le)+1][le]);
	}
}
void work0(int k)
{
	
	for(int i=1;i+k-1<=n;i++)//以i开头长度为k的区间 
	st[i][0]=sum[i+k-1]-sum[i-1];
	for(int j=1;j<=18;j++)
	{
		for(int i=1;i+(1<<j)-1<=n-k+1;i++)
		st[i][j]=max(st[i][j-1],st[i+(1<<(j-1))][j-1]);
	}
	int sum=0;
	for(int i=1;i<=n;i++)
	{
		int l=max(1ll,i-k+1),r=min(i,n-k+1),le;
		if(l>r) continue;
		if(r==l) le=0;
		else le=__lg(r-l+1);
		int now=max(st[l][le],st[r-(1<<le)+1][le]);
		sum^=now*i;
	}
	cout<<(ull)sum<<'\n';
}
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)
	cin>>a[i],sum[i]=sum[i-1]+a[i];
	if(n<=3000) {
		memset(f,-0x3f3f,sizeof(f));
		for(int len=1;len<=n;len++)
		solve(len);
	}
//	for(int i=1;i<=n;i++)
//	{
//		for(int j=1;j<=n;j++)
//		cout<<f[i][n]<<' ';
//		cout<<endl;
//	}
	cin>>q;
	while(q--) {
		int l,r;
		cin>>l>>r;
		if(l==r) {
			work0(l);
			continue;
		}
		int sum=0;
		for(int i=1;i<=n;i++)
		{
			int res=-1e9;
			for(int j=l;j<=r;j++)
			res=max(res,f[i][j]);
//			cout<<res<<' ';
			sum^=res*i;
		}
		cout<<(ull)sum<<'\n';
	}
	return 0;
}
