#include<bits/stdc++.h>
using namespace std;
using LL=long long;
const int N=5e3+5;
const int mod=998244353;
int c,t,n,m,a[N],w[N];
LL f[N<<1],ans;
struct dd{int a,w;}b[N];
bool cmp(dd xx,dd yy){LL ax=xx.a*2LL/xx.w,ay=yy.a*2LL/yy.w;return ax!=ay?ax>ay:xx.a>yy.a;}
int ch()
{
	for(int i=0;i<=m;i++)
		f[i]=0;
	LL res1=0,res2=0;
	for(int i=1;i<=n;i++)
	{
		for(int j=m;j>=w[i];j--)
		{
			f[j]=max(f[j],f[j-w[i]]+a[i]);
			res1=max(res1,f[j]);
		}
		b[i]={a[i],w[i]};
	}
	sort(b+1,b+n+1,cmp);
	for(int i=1,mm=m;i<=n;i++)
		if(b[i].w<=mm)
		{
			mm-=b[i].w;
			res2+=b[i].a;
		}
	return res1==res2;
}
void dfs(int k)
{
	if(k>n)
	{
		ans+=ch();
		return;
	}
	w[k]=1;
	dfs(k+1);
	w[k]=2;
	dfs(k+1);
}
int c1_5()
{
	ans=0;
	dfs(1);
	return ans;
}
LL qp(LL x,LL y)
{
	LL res=1;
	for(;y;y>>=1,x=x*x%mod)
		if(y&1)
			res=res*x%mod;
	return 0;
}
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>m;
		bool fA=1;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			if(i>1&&a[i]!=a[i-1])
				fA=0;
		}
		if(n<=10)
		{
			cout<<c1_5()<<'\n';
			continue;
		}
		if(fA)
		{
			cout<<qp(2,n)<<'\n';
			continue;
		}
		
	}
	return 0;
}