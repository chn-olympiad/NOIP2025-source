#include<bits/stdc++.h>
#define int long long
#define filein(x) freopen(x".in","r",stdin)
#define fileout(x) freopen(x".out","w",stdout)
#define fileerr(x) freopen(x".err","w",stderr)
using namespace std;
const int N=5e4+9,inf=1e10;
int st1[18][N],st2[18][N],lg[N];
int ask1(int l,int r)
{
	int len=r-l+1;
	return min(st1[lg[len]][l],st1[lg[len]][r-(1<<lg[len])+1]);
}
int ask2(int l,int r)
{
	int len=r-l+1;
	return max(st2[lg[len]][l],st2[lg[len]][r-(1<<lg[len])+1]);
}
int s[N],ans[N],n,q;
void solve(int l,int r,int L,int R)
{
	if(L>r-l+1)
	return;
	int mid=(l+r)/2;
	int now=-inf;
	for(int i=max(l,mid-R+1);i<=mid;i++)
	{
		int liml=i+L-1,limr=i+R-1;
		limr=min(limr,r);
		liml=max(liml,mid+1);
		if(liml<=limr)
		now=max(now,ask2(liml,limr)-s[i-1]);
		ans[i]=max(ans[i],now);
	}
	now=-inf;
	for(int i=min(r,mid+R-1);i>=mid+1;i--)
	{
		int liml=i-R+1,limr=i-L+1;
		liml=max(liml,l);
		limr=min(limr,mid);
		if(liml<=limr)
		now=max(now,s[i]-ask1(liml-1,limr-1));
		ans[i]=max(ans[i],now);
	}
	if(l==r)
	{
		if(L==1)
		ans[l]=max(ans[l],s[l]-s[l-1]);
		return;
	}
	solve(l,mid,L,R);
	solve(mid+1,r,L,R);
}
void solve()
{
	cin>>n;
	lg[0]=-1;
	st1[0][0]=st2[0][0]=0;
	for(int i=1;i<=n;i++)
	{
		int x;
		cin>>x;
		s[i]=s[i-1]+x;
		lg[i]=lg[i>>1]+1;
		st1[0][i]=st2[0][i]=s[i];
	}
	for(int k=1;k<=lg[n];k++)
	{
		for(int l=0;l+(1<<k)-1<=n;l++)
		{
			st1[k][l]=min(st1[k-1][l],st1[k-1][l+(1<<(k-1))]);
			st2[k][l]=max(st2[k-1][l],st2[k-1][l+(1<<(k-1))]);
		}
	}
	cin>>q;
	while(q--)
	{
		int L,R;
		cin>>L>>R;
		for(int i=1;i<=n;i++)
		ans[i]=-inf;
		solve(1,n,L,R);
		unsigned long long now=0;
		for(int i=1;i<=n;i++)
		{
			now^=(unsigned long long)i*ans[i];
			if(ans[i]==-inf)
			assert(0);
		}
		cout<<now<<'\n';
	}
}
int T;
signed main()
{
	filein("query");
	fileout("query");
	solve();
	return 0;
}
/*
g++ cpp.cpp -o a -O2 -std=c++14 -fsanitize=undefined,address
/bin/time -v ./a
记得查空间 
0.5+1+1.5+1.5 
!noip@Nov29,2025:dream
*/