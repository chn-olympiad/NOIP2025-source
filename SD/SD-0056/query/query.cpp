#include<bits/stdc++.h>
#define int long long
#define inf 0x3f3f3f3f3f3f3f3f
#define N 3005
using namespace std;
int read()
{
	char c=getchar();int x=0,fl=1;
	while(c!='-'&&(c<'0'||c>'9'))c=getchar();
	if(c=='-'){fl=-1;c=getchar();}
	while(c>='0'&&c<='9'){x=x*10+c-'0';c=getchar();}
	return x*fl;
}
int num[N],n,maxn[N],sum[N],lg[N];
struct ST_table{
	int val[N],n,st[N][25];
	void build()
	{
		for(int i=1;i<=n;i++)st[i][0]=val[i];
		for(int j=1;(1<<j)<=n;j++)
			for(int i=1;i+(1<<j)-1<=n;i++)
				st[i][j]=max(st[i][j-1],st[i+(1<<(j-1))][j-1]);
		return ;
	}
	int query(int l,int r)
	{
		int k=lg[r-l+1];
		return max(st[l][k],st[r-(1<<k)+1][k]);
	}
}S;
void getv(int i)
{
	for(int l=1;l+i-1<=n;l++)
	{
		int r=l+i-1;
		int s=sum[r]-sum[l-1];
		S.val[l]=s;
	}
	S.n=n-i+1;
	S.build();
	for(int j=1;j<=n;j++)
		maxn[j]=max(S.query(max(1ll,j-i+1),min(n-i+1,j)),maxn[j]);
	return ;
}
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	lg[0]=-1;
	for(int i=1;i<=n;i++)
	{
		lg[i]=lg[i>>1]+1;
		num[i]=read();
		sum[i]=sum[i-1]+num[i];
	}
	int m=read();
	for(int i=1;i<=m;i++)
	{
		int l=read(),r=read();
		for(int j=1;j<=n;j++)maxn[j]=-inf;
		for(int j=l;j<=r;j++)
			getv(j);
		unsigned long long ans=0;
		for(int j=1;j<=n;j++)
			ans^=(unsigned long long)(maxn[j]*j);
		cout<<ans<<'\n';
	}
	return 0;
}
