#include<bits/stdc++.h>
#define int long long
#define rint register int
using namespace std;
bool fl;
const int N=50005,M=2000;
int n,Q,mx,flag=1,l,r,res,a[N],s[N],d[N],lg[N],f1[3005][3005],f2[N][40],f3[N],q[N];
struct data{
	int l,r;
}b[M];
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
	for(rint len=1;len<=mx;len++)
	{
		l=1,r=0;
		for(rint i=1;i<=n;i++)
		{
			while(r>=l&&q[l]<i) l++;
			if(i+len-1<=n)
			{
				while(r>=l&&s[q[r]]-s[q[r]-len]<=s[i+len-1]-s[i-1]) r--;
				q[++r]=(i+len-1);	
			}
			f1[i][len]=s[q[l]]-s[q[l]-len];
//			cout<<i<<' '<<len<<' '<<f1[i][len]<<'\n';
		}
	}
	for(rint i=1;i<=Q;i++)
	{
		unsigned long long ans=0;
		for(rint j=1;j<=n;j++)
		{
			res=-1e18;
			for(rint k=b[i].l;k<=b[i].r;k++) res=max(res,f1[j][k]);
			ans^=1ull*res*j;
		}
		cout<<ans<<'\n';
	}
}
void solve2()
{
	for(rint len=1;len<=mx;len++)
	{
		l=1,r=0;
		for(rint i=1;i<=n;i++)
		{
			while(r>=l&&q[l]<i) l++;
			if(i+len-1<=n)
			{
				while(r>=l&&s[q[r]]-s[q[r]-len]<=s[i+len-1]-s[i-1]) r--;
				q[++r]=(i+len-1);	
			}
			f2[i][len]=s[q[l]]-s[q[l]-len];
		}
	}
	for(rint i=1;i<=Q;i++)
	{
		unsigned long long ans=0;
		for(rint j=1;j<=n;j++)
		{
			res=-1e18;
			for(rint k=b[i].l;k<=b[i].r;k++) res=max(res,f2[j][k]);
			ans^=1ull*res*j;
		}
		cout<<ans<<'\n';
	}
}
void solve3()
{
	for(rint i=1;i<=Q;i++)
	{
		int len=b[i].l;
		l=1,r=0;
		for(rint j=1;j<=n;j++)
		{
			while(r>=l&&q[l]<j) l++;
			if(j+len-1<=n)
			{
				while(r>=l&&s[q[r]]-s[q[r]-len]<=s[j+len-1]-s[j-1]) r--;
				q[++r]=(j+len-1);	
			}
			f3[j]=s[q[l]]-s[q[l]-len];
		}
		unsigned long long ans=0;
		for(rint j=1;j<=n;j++) ans^=1ull*f3[j]*j;
		cout<<ans<<'\n';
	}
}
signed main()
{
//	cout<<(&fr-&fl)/1024.0/1024;
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	read(n);
	for(rint i=2;i<=n;i++) lg[i]=lg[i>>1]+1;
	for(rint i=1;i<=n;i++) read(a[i]),s[i]=s[i-1]+a[i];
	read(Q);
	for(rint i=1;i<=Q;i++)
	{
		read(b[i].l),read(b[i].r),mx=max(mx,b[i].r);
		if(b[i].l!=b[i].r) flag=0;
	}
	if(n<=3000) solve1();
	else if(mx<=32) solve2();
	else if(flag) solve3();
	return 0;
}
/*
AFOed.I love OI forever.
*/
