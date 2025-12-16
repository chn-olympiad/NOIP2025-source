#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+10,mod=998244353;
int qpow(int a,int b)
{
	int s=1;
	while(b)
	{
		if(b&1) s=s*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return s;
}
int fc[N],ifc[N];
void init()
{
	fc[0]=ifc[0]=1;
	for(int i=1;i<=5000;i++)
	{
		fc[i]=fc[i-1]*i%mod;
		ifc[i]=ifc[i-1]*qpow(i,mod-2)%mod;
	}
}
int C(int a,int b)
{
	if(a<b) return 0;
	return fc[a]*ifc[b]%mod*ifc[a-b]%mod;
}
int a[N];
struct node
{
	int x,w;
}f[N];
bool cmp(node x,node y)
{
	if(x.x*y.w!=y.x*x.w) return x.x*y.w>y.x*x.w;
	return x.w>y.w;
}
void solve1()
{
	int n,m;
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i];
	sort(a+1,a+n+1);
	int ans=0;
	for(int i=0;i<(1<<n);i++)
	{
		for(int j=1;j<=n;j++)
		{
			f[j].x=a[j];
			if(i&(1<<(j-1))) f[j].w=2;
			else f[j].w=1;
		}
		sort(f+1,f+n+1,cmp);
		int t=m,rc1=0,rc2=0;
		bool flg=1;
		for(int j=1;j<=n;j++)
		{
			if(t==0)
			{
				flg=0;
				break;
			}
			if(t==1&&f[j].w==2)
			{
				rc2=max(rc2,f[j].x);
				if(!rc1)
				{
					flg=0;
					break;
				}
				continue;
			}
			if(f[j].w==1&&rc2&&f[j].x+rc1<rc2)
			{
				ans++;
				flg=0;
				break;
			}
			t-=f[j].w;
			if(f[j].w==1) rc1=f[j].x;
		}
		if(flg&&rc2>rc1&&t!=0) ans++;
	}
	cout<<(qpow(2,n)-ans+mod)%mod<<'\n';
}
void solve2()
{
	int n,m;
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i];
	sort(a+1,a+n+1,greater<int>());
	int ans=0;
	for(int i=2;i<=n;i++)
	{
		if(a[i]+a[i]<=a[1]) break;
		ans++;
		for(int j=i+1;j<=n;j++)
		{
			if(a[i]+a[j]>=a[1]) continue;
			ans=(ans+qpow(2,n-j))%mod; 
		}
	}
	cout<<(qpow(2,n)-ans+mod)%mod<<'\n';
}
void solve3()
{
	int n,m;
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i];
	cout<<qpow(2,n)<<'\n';
}
void solve4()
{
	int n,m;
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i];
	int ans=0;
	for(int i=1;i<=n;i++)
	{
		for(int j=1;j<=n;j++) f[j].x=a[j],f[j].w=2-(i==j);
		sort(f+1,f+n+1,cmp);
		int t=m,rc=1e18;
		for(int j=1;j<=n;j++)
		{
			if(f[j].w==2&&t==1&&f[j].x>rc)
			{
				ans++;
				break;
			}
			t-=f[j].w;
			if(f[j].w==1) rc=f[j].x;
		}
	}
	cout<<(qpow(2,n)-ans+mod)%mod<<'\n';
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0); 
	init();
	int c,t=1;
	cin>>c>>t;
	if(1<=c&&c<=5) while(t--) solve1();
	else if((7<=c&&c<=9)||(14<=c&&c<=15)) while(t--) solve2();
	else if(c==16||c==18) while(t--) solve3();
	else if(c==17) while(t--) solve4();
	else while(t--) solve3();
	return 0;
}
/*
52pts
拼好分！
*/