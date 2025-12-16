#include<iostream>
#include<cstdio>
#include<cstring>
#include<cmath>
#define ull unsigned long long
#define ll long long
using namespace std;
const int N=5e4+10;
const int LG=11;
bool MEM1;
int n,m,s,l;
ll a[N],sum[N],val[N],X[3010][3010],ans[N],FB[N][33],Q;
inline int read()
{
	char x=getchar();
	int ans=0,f=1;
	while(x<'0'||x>'9')
	{
		if(x=='-')
			f=-f;
		x=getchar();
	}
	while(x>='0'&&x<='9')
	{
		ans=(ans<<1)+(ans<<3)+(x^48);
		x=getchar();
	}
	return ans*f;
}
inline void write(ull x)
{
	if(x>9)
		write(x/10);
	putchar(x%10+'0');
}
struct Small_ST_table
{
	ll ma[3010][LG+1],n;
	void build(ll *a,int m)
	{
		n=m;
		for(int i=1;i<=n;i++)
			ma[i][0]=a[i];
		for(int j=1;j<=LG;j++)
			for(int i=1;i<=n-(1<<j)+1;i++)
				ma[i][j]=max(ma[i][j-1],ma[i+(1<<(j-1))][j-1]);
	}
	ll ask(int l,int r)
	{
		int L=__lg(r-l+1);
		return max(ma[l][L],ma[r-(1<<L)+1][L]);
	}
}S;
const int LG2=15;
struct Big_ST_table
{
	ll ma[50010][LG2+1],n;
	void build(ll *a,int m)
	{
		n=m;
		for(int i=1;i<=n;i++)
			ma[i][0]=a[i];
		for(int j=1;j<=LG2;j++)
			for(int i=1;i<=n-(1<<j)+1;i++)
				ma[i][j]=max(ma[i][j-1],ma[i+(1<<(j-1))][j-1]);
	}
	ll ask(int l,int r)
	{
		int L=__lg(r-l+1);
		return max(ma[l][L],ma[r-(1<<L)+1][L]);
	}
}S2;
const int LG3=5;
struct Tiny_ST_table
{
	ll ma[33][LG3+1],n;
	void build(ll *a,int m)
	{
		n=m;
		for(int i=1;i<=n;i++)
			ma[i][0]=a[i];
		for(int j=1;j<=LG3;j++)
			for(int i=1;i<=n-(1<<j)+1;i++)
				ma[i][j]=max(ma[i][j-1],ma[i+(1<<(j-1))][j-1]);
	}
	ll ask(int l,int r)
	{
		int L=__lg(r-l+1);
		return max(ma[l][L],ma[r-(1<<L)+1][L]);
	}
}S3[N];
struct query
{
	int l,r;
}q[N];
bool MEM2;
int main()
{
//	cerr<<(&MEM1-&MEM2)/1024.0/1024<<endl;
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	for(int i=1;i<=n;i++)
	{
		a[i]=read();
		sum[i]=sum[i-1]+a[i]; 
	}
	Q=read();
	int mar=0;
	for(int i=1;i<=Q;i++)
	{
		q[i].l=read(),q[i].r=read();
		mar=max(mar,q[i].r);
	}
	if(mar<=32)
	{
		for(int len=1;len<=mar;len++)
		{
			for(int l=1;l<=n-len+1;l++)
			{
				int r=l+len-1;
				val[l]=sum[r]-sum[l-1];
			}
			S2.build(val,n-len+1);
			for(int i=1;i<=n;i++)
			{
				int l=max(1,i-len+1);
				int r=min(i,n-len+1);
				FB[i][len]=S2.ask(l,r);
			}
		}
		for(int i=1;i<=n;i++)
		{
			S3[i].build(FB[i],mar);
		}
		for(int id=1;id<=Q;id++)
		{
			int l=q[id].l,r=q[id].r;
//			cerr<<"QWQ"<<endl;
			ull sum=0;
			for(int i=1;i<=n;i++)
			{
				ull ma=S3[i].ask(l,r);
//				ll ma=0xcfcfcfcfcfcfcfcf;
//				for(int len=l;len<=r;len++)
//					ma=max(ma,FB[i][len]);
				sum^=(((ull)i)*((ull)ma));
			}
			write(sum);
			puts("");
		}
		return 0;
	}
	if(n<=3000)
	{
		for(int len=1;len<=n;len++)
		{
			for(int l=1;l<=n-len+1;l++)
			{
				int r=l+len-1;
				val[l]=sum[r]-sum[l-1];
			}
			S.build(val,n-len+1);
			for(int i=1;i<=n;i++)
			{
				int l=max(1,i-len+1);
				int r=min(i,n-len+1);
				X[i][len]=S.ask(l,r);
			}
		}
		for(int id=1;id<=Q;id++)
		{
			int l=q[id].l,r=q[id].r;
//			cerr<<"QWQ"<<endl;
			ull sum=0;
			for(int i=1;i<=n;i++)
			{
				ll ma=0xcfcfcfcfcfcfcfcf;
				for(int len=l;len<=r;len++)
					ma=max(ma,X[i][len]);
				sum^=(((ull)i)*((ull)ma));
			}
			write(sum);
			puts("");
		}
		return 0;
	}
	for(int id=1;id<=Q;id++)
	{
		int L=q[id].l,R=q[id].r;
		memset(ans,0xcf,sizeof(ans));
		for(int len=L;len<=R;len++)
		{
			for(int l=1;l<=n-len+1;l++)
			{
				int r=l+len-1;
				val[l]=sum[r]-sum[l-1];
			}
			S2.build(val,n-len+1);
			for(int i=1;i<=n;i++)
			{
				int l=max(1,i-len+1);
				int r=min(i,n-len+1);
				ans[i]=max(ans[i],S2.ask(l,r));
//				cout<<ans[i]<<endl;
			}
		}
		ull sum=0;
		for(int i=1;i<=n;i++)
			sum^=((ull)i)*((ull)ans[i]);
		write(sum);
		puts("");
	}
}
