#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1005;
int n,q,l,r,a[N],st[N][N][13],lg[N];
unsigned long long kkk;
int query(int x,int l,int r)
{
	int hh=lg[r-l+1];
	return max(st[x][l][hh],st[x][r-(1<<hh)+1][hh]);
}
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	memset(st,-0x3f,sizeof(st));
	for(int i=2;i<N;i++) lg[i]=lg[i/2]+1;
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++)
	{
		int zs=0;
		for(int j=i;j<=n;j++)
		{
			zs+=a[j];
			st[i][j][0]=zs;
		}
		for(int j=1;(1<<j)<=n;j++)
		{
			for(int k=i;k<=n;k++)
			{
				if(k+(1<<(j-1))>n) break;
				st[i][k][j]=max(st[i][k][j-1],st[i][k+(1<<(j-1))][j-1]);
			}
		}
	}
	cin>>q;
	while(q--)
	{
		kkk=0;
		cin>>l>>r;
		for(int i=1;i<=n;i++)
		{
			int da=-2000000000;
			for(int j=max(i-r+1,1ll);j<=i;j++)
			{
				int zd=min(j+r-1,n);
				int zx=min(j+l-1,n);
				zx=max(zx,i);
				da=max(da,query(j,zx,zd));
			}
			unsigned long long aa=i,bb=da;
			unsigned long long cc=aa*bb;
			kkk^=cc;
		}
		cout<<kkk<<"\n";
	}
	return 0;
}
