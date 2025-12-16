#include<bits/stdc++.h>
using namespace std;
#define int long long
#define ull unsigned long long
const int N=5e4+10,mod=1e9+7;
int n,q;
int a[N];
int s[3010][3010];
int t[3010][3010][15];
void build(int x)
{
	for(int i=1;i<=n;i++) t[x][i][0]=s[x][i];
	for(int i=1;i<=12;i++) for(int j=1;j<=(n-x-(1<<i)+2);j++) t[x][j][i]=max(t[x][j][i-1],t[x][j+(1<<(i-1))][i-1]);
}
int qry(int x,int l,int r)
{
	int k=__lg(r-l+1);
	return max(t[x][l][k],t[x][r-(1<<k)+1][k]);
}
void solve1()
{
	for(int len=1;len<=n;len++)
	{
		int sum=0;
		for(int i=1;i<len;i++) sum+=a[i];
		for(int i=len;i<=n;i++)
		{
			sum+=a[i];
			sum-=a[i-len];
			s[len][i-len+1]=sum;
		}
	}
	for(int len=1;len<=n;len++) build(len);
	while(q--)
	{
		int l,r;
		cin>>l>>r;
		ull ans=0;
		for(int i=1;i<=n;i++)
		{
			int s=-1e18;
			for(int len=l;len<=r;len++) s=max(s,qry(len,max(1ll,i-len+1),min(n-len+1,i)));
			ull t=s;
			ans^=(t*i);
		}
		cout<<ans<<'\n';
	}
}
int st[32][N];
int ts[32][N][25];
void bld(int x)
{
	for(int i=1;i<=n;i++) ts[x][i][0]=st[x][i];
	for(int i=1;i<=12;i++) for(int j=1;j<=(n-x-(1<<i)+2);j++) ts[x][j][i]=max(ts[x][j][i-1],ts[x][j+(1<<(i-1))][i-1]);
}
int query(int x,int l,int r)
{
	int k=__lg(r-l+1);
	return max(ts[x][l][k],ts[x][r-(1<<k)+1][k]);
}
int as[N][40];
int sas[N][40][10];
void bd(int x)
{
	for(int i=1;i<=32;i++) sas[x][i][0]=as[x][i];
	for(int i=1;i<=5;i++) for(int j=1;j<=(32-(1<<i)+1);j++) sas[x][j][i]=max(sas[x][j][i-1],sas[x][j+(1<<(i-1))][i-1]);
}
int qy(int x,int l,int r)
{
	int k=__lg(r-l+1);
	return max(sas[x][l][k],sas[x][r-(1<<k)+1][k]);
}
void solve2()
{
	int ml=min(32ll,n);
	for(int len=1;len<=ml;len++)
	{
		int sum=0;
		for(int i=1;i<len;i++) sum+=a[i];
		for(int i=len;i<=n;i++)
		{
			sum+=a[i];
			sum-=a[i-len];
			st[len][i-len+1]=sum;
		}
	}
	for(int len=1;len<=ml;len++) bld(len);
	for(int i=1;i<=n;i++) for(int len=1;len<=ml;len++) as[i][len]=query(len,max(1ll,i-len+1),min(n-len+1,i));
	for(int i=1;i<=n;i++) bd(i);
	while(q--)
	{
		int l,r;
		cin>>l>>r;
		ull ans=0;
		for(int i=1;i<=n;i++)
		{
			int s=qy(i,l,r);
			ull t=s;
			ans^=(t*i);
		}
		cout<<ans<<'\n';
	}
}
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0); 
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i];
	cin>>q;
	if(n<=3000) solve1();
	else solve2();
	return 0;
}
/*
30pts 
tot=100+52+8+30=190
*/
