#include <bits/stdc++.h>

using namespace std;

#define int long long 
#define gc() getchar()
#define pc(x) putchar(x)
#define look_time cerr<<(clock()-Time)*1.0/CLOCKS_PER_SEC<<'\n';
const int mod=998244353;

inline int read()
{
	int x=0,f=1;char c=gc();
	while(!isdigit(c)) {if(c=='-') {f=-1;}c=gc();}
	while(isdigit(c)) {x=x*10+c-'0';c=gc();}
	return x*f;
}

inline void write(int x)
{
	if(x<0) {pc('-');x=-x;}
	if(x<10) {pc(x+'0');}
	else {write(x/10);pc(x%10+'0');}
	return ;
}

inline void print(int x)
{
	write(x);pc('\n');
	return ;
}

int cop,T;
int n,m,ans;
int a[50010];
int p[50010];
int inv[50010];

bool cmp(int x,int y) {return x>y;}

int ksm(int A,int X)
{
	int W=1;
	while(X)
	{
		if(X&1) {W=W*A%mod;}
		A=A*A%mod;
		X>>=1;
	}
	return W;
}

void init()
{
	p[1]=inv[1]=1;
	for(int i=2;i<=5000;i++)
	{
		p[i]=p[i-1]*i%mod;
		inv[i]=ksm(p[i],mod-2);	
	}
	return ;
}

int comb(int x,int y)
{
	return p[x]*inv[y]%mod*inv[x-y]%mod;
}

bool flagA,flagB;

void solveA()
{
	print(ksm(2,n));
	return ;
}

void solveB()//优先选1，再选2
{
	for(int len1=0;len1<=n;len1++)
	{
		int len2=n-len1;
		if(len1>=m) 
		{
			ans=(ans+comb(n,len1))%mod;
			//~ cerr<<comb(n,len1)<<' ';
		}
		else
		{
			if((m-len1)%2==0||len1+2*len2<=m) {ans=(ans+comb(n,len1))%mod;}
			else
			{
				int p=(m-len1)/2;
				//~ cerr<<p<<' ';
				ans=(ans+p+1)%mod;
			}
		}
	}
	print(ans);
	return ;
}

int t1[100010],t2[100010];
int cnt1,cnt2;
int ans1,ans2;
int s1[100010],s2[100010];
void getans(int op)
{
	cnt1=cnt2=0;
	ans1=ans2=0;
	for(int i=1;i<=n;i++)
	{
		if((op>>(i-1))&1) {t1[++cnt1]=a[i];}
		else {t2[++cnt2]=a[i];}
	}
	int mny=m;
	for(int i=1,j=1;;)
	{
		if(i<=cnt1&&mny>=1&&2*t1[i]>t2[j])
		{
			mny--;
			ans1+=t1[i];
			i++;
		}
		else if(j<=cnt2&&mny>=2&&2*t1[i]<=t2[j])
		{
			mny-=2;
			ans1+=t2[j];
			j++;
		}
		else if(i<=cnt1&&mny>=1) 
		{
			mny--;
			ans1+=t1[i];
			i++;
		}
		else if(j<=cnt2&&mny>=2)
		{
			mny-=2;
			ans2+=t2[j];
			j++;
		}
		else {break;}
	}
	for(int i=1;i<=cnt1;i++)
	{
		s1[i]=s1[i-1]+t1[i];
	}
	for(int i=1;i<=cnt2;i++)
	{
		s2[i]=s2[i-1]+t2[i];
	}
	for(int i=0;i<=cnt2&&2*i<=m;i++)
	{
		ans2=max(ans2,s2[i]+s1[min(cnt1,m-2*i)]);
	}
	if(ans1==ans2) {ans++;}
	return ;
}

void solve2()
{
	ans=ksm(2,n-1);
	for(int i=2;i<=n;i++)
	{
		for(int j=n;j>i;j--)
		{
			if(a[i]+a[j]==a[1]) 
			{
				ans=(ans+ksm(2,n-j))%mod;
			}
			else if(a[1]>=2*a[i]&&a[i]+a[j]<a[1])
			{
				ans=(ans+ksm(2,n-j))%mod;
			}
			else if(a[1]<2*a[i]&&a[i]+a[j]>=a[1])
			{
				ans=(ans+ksm(2,n-j))%mod;
			}
		}
	}
	ans+=n;
	print(ans);
}

void solve()
{
	n=read(),m=read(),ans=ksm(2,n);
	for(int i=1;i<=n;i++) 
	{
		a[i]=read();
		if(i!=1&&a[i]!=a[i-1]) {flagA=1;}
		if(a[i]<=500000000) {flagB=1;}
	}
	if(n==1) {print(ans);return ;}
	if(!flagA) {solveA();return ;}
	if(m==2) {solve2();return ;}
	//~ if(!flagB) {solveB();return ;}
	sort(a+1,a+n+1,cmp);
	for(int i=3;i<=n;i++)
	{
		for(int j=i-1;j>=2;j--)
		{
			for(int k=j-1;k>=1;k--)
			{
				
			}
		}
	}
	
	print(ans);
	return ;
}

signed main()
{
	freopen("sale4.in","r",stdin);
	//~ freopen("sale.out","w",stdout);
	cop=read(),T=read();
	init();
	while(T--)
	{
		solve();
	}
	
	return 0;
}

/*
读错题义
9:04 重新读题
依旧不会做，我太菜了，AFO了



*/


