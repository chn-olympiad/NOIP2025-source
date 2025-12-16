#include<bits/stdc++.h>
#define gc getchar
#define int long long
#define R read()
using namespace std;
int read()
{
	char c=gc();
	int f=1,x=0;
	while(c<'0'||c>'9'){if(c=='-')f=-1;c=gc();}
	while(c>='0'&&c<='9'){x=(x<<1)+(x<<3)+c-'0',c=gc();}
	return x*f;
}
void write(int x,char xx)
{
	static int st[35],tot=0;
	if(x<0) putchar('-'),x=-x;
	do st[++tot]=x%10,x/=10;
	while(x);
	while(tot) putchar(st[tot]+'0'),tot--;
	putchar(xx);
}
#define N 5010
#define mod 998244353
int jc[N],inv[N];
int lp(int x,int y){return x+y>=mod?x+y-mod:x+y;}
void pl(int &x,int y){x=lp(x,y);}
int qpow(int x,int y)
{
	int num=1;
	while(y)
	{
		if(y&1) num=num*x%mod;
		x=x*x%mod,y>>=1;
	}
	return num;
}
void init(int n)
{
	jc[0]=1;
	for(int i=1;i<=n;i++) jc[i]=jc[i-1]*i%mod;
	inv[n]=qpow(jc[n],mod-2);
	for(int i=n-1;i>=0;i--) inv[i]=inv[i+1]*(i+1)%mod;
}
int C(int n,int m){return jc[n]*inv[m]%mod*inv[n-m]%mod;}
int n,m,a[N],ans,mn,b[N],F[N],p[N];
bool cmp(int x,int y){return x>y;}
bool pmc(int x,int y){return (a[x]*b[y]==a[y]*b[x])?a[x]>a[y]:(a[x]*b[y]>a[y]*b[x]);}
/*
5 2
349819260 357654786 353737023 707474046 384461657
*/
void solve()
{
	n=R,m=R,ans=qpow(2,n);
	for(int i=1;i<=n;i++) a[i]=R;
	sort(a+1,a+n+1);
	if(n<=10)
	{
		ans=0;
		for(int S=0;S<(1<<n);S++)
		{
			for(int i=1;i<=n;i++) b[i]=1+((S>>(i-1))&1);
			for(int i=0;i<=m;i++) F[i]=0;
			for(int i=1;i<=n;i++) for(int j=m;j>=b[i];j--) F[j]=max(F[j-b[i]]+a[i],F[j]);
			for(int i=1;i<=n;i++) p[i]=i;
			sort(p+1,p+n+1,pmc);
			int tnc=0;
			for(int i=1,mm=m;i<=n;i++) if(mm>=b[p[i]]) tnc+=a[p[i]],mm-=b[p[i]];
			ans+=(F[m]==tnc);
		}
		write(ans,'\n');
	}
	else if(m==2)
	{
		sort(a+1,a+n+1);
		for(int i=1;i<=n;i++) for(int j=i+1;j<=n;j++) 
		{
			if(a[i]+a[j]<a[n]) pl(ans,mod-(a[n]<2*a[j])*qpow(2,i-1)%mod);
			else break;
		}
		for(int i=1;i<=n;i++) pl(ans,mod-(2*a[i]>a[n]&&a[i]!=a[n]));
		write(ans,'\n');
	}
	else if(a[1]==a[n]) write(ans,'\n');
	else if(m==n*2-1) write(ans,'\n');
	else if(m==2*n-2) write(lp(ans,mod-(2*a[1]>a[2]&&a[1]!=a[2])),'\n');
	else if(a[1]>500000000)
	{
		sort(a+1,a+n+1,cmp);
		for(int x=((m&1)+1),y,cnt;x<=min(n,m-1);x+=2) if(x+(n-x)*2>m)
		{
			y=(m-x)>>1,cnt=0;
			for(int i=1;i<=n;i++)
			{
				if(a[i]!=a[i-1]) cnt=0;
				cnt++;
				if(i-cnt>=x+y) pl(ans,mod-C(i-1,x-1));
			}
//			for(int i=x+y+1;i<=n;i++) if(a[i]!=a[i-1]||fl) pl(ans,mod-C(i-1,x-1)),fl|=(a[i]!=a[i-1]);
		}
		write(ans,'\n');
	}
	else write(ans,'\n');
}
int id,T=1;
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	id=R,T=R,init(5e3);
	while(T--) solve();
	return 0;
}
//52 pts...
