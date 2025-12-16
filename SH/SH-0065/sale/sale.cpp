#include<bits/stdc++.h>
#define int long long
#define mod 998244353
using namespace std;
int read()
{
	int x=0,f=1;char ch=getchar();
	while(ch<48||ch>57){if(ch=='-') f=-1;ch=getchar();}
	while(ch>=48&&ch<=57) x=x*10+ch-48,ch=getchar();
	return x*f;
}
const int N=5005;
int C,T,n,m,a[N],mx,ans,mul;
int p[N];
int b[N],c[N],m1,m2;
int sum,len;
struct node
{
	int a,w;
} s[N];
bool cmp(node a,node b)
{
	if(a.a*b.w!=b.a*a.w) return a.a*b.w>b.a*a.w;
	return a.a>b.a;
}
int tmp,lst,s1[N],s2[N];
void dfs(int step)
{
	if(step==0)
	{
		sum=0;
		for(int i=1;i<=m1;++i) s1[i]=s1[i-1]+b[i];
		for(int i=1;i<=m2;++i) s2[i]=s2[i-1]+c[i];
		for(int i=0;i<=m2;++i)
		   if(2*i<=m) sum=max(sum,s2[i]+s1[min(m1,m-2*i)]);
		   else break;
		len=0;
		for(int i=1;i<=m1;++i) s[++len].a=b[i],s[len].w=1;
		for(int i=1;i<=m2;++i) s[++len].a=c[i],s[len].w=2;
		sort(s+1,s+1+len,cmp);
		tmp=0,lst=m;
		for(int i=1;i<=len;++i)
		{
			if(lst>=s[i].w) lst-=s[i].w,tmp+=s[i].a;
		}
		if(tmp==sum)
		{
			++ans;
		}
		return;
	}
	b[++m1]=a[step];
	dfs(step-1);
	--m1;
	c[++m2]=a[step];
	dfs(step-1);
	--m2;
}
void work20()
{
	m1=m2=ans=0;
	dfs(n);
	cout<<ans<<"\n";
}
void work2()
{
	ans=0;lst=0;
	for(int i=1;i<n;++i)
	{
		for(int j=i+1;j<n;++j)
		   if(a[j]*2>a[n]&&a[i]+a[j]<a[n])
		   {
		   	ans=(ans+p[i-1])%mod;
		   }
		if(a[i]*2>a[n]) ++ans;
	}
	cout<<(p[n]-ans+mod)%mod<<"\n";
}
int ok1=1;
int h[N],inv[N];
int qsm(int a,int b)
{
	int res=1;
	while(b)
	{
		if(b&1) res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}
int CC(int n,int m)
{
	return h[n]*inv[m]%mod*inv[n-m];
}
void workB()
{
	ans=0;h[0]=1;
	for(int i=1;i<=n;++i) h[i]=h[i-1]*i%mod;
	inv[n]=qsm(h[n],mod-2);
	for(int i=n-1;i>=1;--i) inv[i]=inv[i+1]*(i+1)%mod;
	inv[0]=1;//cout<<inv[3]*h[3]%mod<<"\n";
	for(int i=0;i<=n;++i)
	{
		if(m%2==i%2||i>=m) ans=(ans+CC(n,i))%mod;
		else
		{
			int k=i+(m-i)/2;
			ans=(ans+CC(k,i))%mod;
		}
	}
	cout<<ans<<"\n";
}
void solve()
{
	n=read(),m=read();p[0]=1;
	for(int i=1;i<=n;++i) a[i]=read(),p[i]=p[i-1]*2%mod;
	sort(a+1,a+1+n);
//	if(a[1]==a[n])
//	{
//		work4();
//		return;
//	}
	if(n<=10)
	{
		work20();
		return;
	}
	if(m==2)
	{
		work2();
		return;
	}
	if(m==2*n-1)
	{
		cout<<p[n]<<"\n";
		return;
	}
	if(a[1]>=500000000)
	{
		workB();
		return;
	}
	if(m==2*n-2)
	{
		ans=0;
		for(int i=2;i<=n;++i)
		   if(a[i]*2>a[1]) ++ans;
		cout<<(p[n]-ans+mod)%mod<<"\n";
		return;
	}
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	C=read(),T=read();
	while(T--) solve();
	return 0;
}
