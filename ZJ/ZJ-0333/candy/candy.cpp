#include<bits/stdc++.h>
#define int long long
#define rint register int
using namespace std;
bool fl;
const int N=100005,N2=1005,M2=10005;
int n,m,ans,flag=1,f[N2][M2][2];
struct data{
	int x,y;
}a[N];
bool fr;
void read(rint &s)
{
	s=0;char c=getchar();int f=1;
	for(;c<48||c>57;c=getchar()) (c=='-')&&(f=-1);
	for(;c>47&&c<58;c=getchar()) s=(s<<1)+(s<<3)+(c^48);
	s*=f;
}
void solve1()
{
	for(rint i=1;i<=n;i++)
	{
		for(rint j=min(a[i].x,a[i].y);j<=m;j++)
		{
			f[i][j][0]=max(f[i-1][j][0],f[i-1][j][1]);
			if(j>=a[i].y&&j-a[i].y>=a[i].x)
			{
				f[i][j][0]=max(f[i][j][0],f[i][j-a[i].y][1]+1);
//				f[i][j][0]=max(f[i][j][0],max(f[i-1][j-a[i].y][0],f[i-1][j-a[i].y][1])+1);
			}
			if(j>=a[i].x)
			{
				f[i][j][1]=max(f[i][j][1],f[i][j-a[i].x][0]+1);
				f[i][j][1]=max(f[i][j][1],max(f[i-1][j-a[i].x][1],f[i-1][j-a[i].x][0])+1);
			}
//			if(f[i][j][0]>=0||f[i][j][1]>=0) cout<<i<<' '<<j<<' '<<f[i][j][0]<<' '<<f[i][j][1]<<'\n';
			ans=max(ans,max(f[i][j][0],f[i][j][1]));
		}
	}
}
void solve3()
{
	int mn=1e9;
	for(rint i=1;i<=n;i++) mn=min(mn,a[i].x);
	ans=m/mn;
}
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
//	cout<<(&fr-&fl)/1024.0/1024;
	read(n);read(m);
	for(rint i=1;i<=n;i++)
	{
		read(a[i].x),read(a[i].y);
		if(a[i].x!=a[i].y) flag=0;
	}
	if(flag) solve3();
	else if(n<=1000) solve1();
	cout<<ans;
	return 0;
}
