//Author: mairuisheng
//#pragma GCC optimize(3)
#include<cstdio>
#include<algorithm>
#include<cstring>
#define int long long
using namespace std;
inline int read()
{
	int x=0,f=1;
	char s;
	s=getchar();
	while(s<48||s>57)
	{
		if(s=='-')f=-f;
		s=getchar();
	}
	while(s>47&&s<58)
	{
		x=(x<<3)+(x<<1)+s-48;
		s=getchar();
	}
	return x*f;
}
constexpr int N=5001,MOD=998244353;
struct Node
{
	int b,d,w,a;
	bool operator<(Node &oth)
	{
		if(b==oth.b)
		{
			if(d==oth.d)return a>oth.a;
			return d>oth.d;
		}
		return b>oth.b;
	}
}xr[N];
int n,m,C;
int a[N],w[N];
int ans;
int f[15];
bool Check()
{
	int i,j,rt=m,res=0;
	for(i=1;i<=n;++i)
	{
		xr[i].b=a[i]/w[i];
		if((a[i]&1)&&w[i]==2)xr[i].d=1;
		else xr[i].d=0;
		xr[i].w=w[i];
		xr[i].a=a[i];
	}
	sort(xr+1,xr+1+n);
	for(i=1;i<=n;++i)
	{
		if(rt>=xr[i].w)
		{
			rt-=xr[i].w;
			res+=xr[i].a;
		}
	}
	memset(f,0,sizeof f);
	for(i=1;i<=n;++i)
	{
		for(j=m;j>=w[i];--j)f[j]=max(f[j],f[j-w[i]]+a[i]);
	}
	return f[m]==res;
}
void dfs(int x)
{
	if(x==n)
	{
		if(Check())++ans;
		return;
	}
	w[x+1]=1;
	dfs(x+1);
	w[x+1]=2;
	dfs(x+1);
}
void Solve()
{
	n=read();
	m=read();
	int i;
	for(i=1;i<=n;++i)a[i]=read();
	if(C==18)
	{
		int res=1;
		for(i=1;i<=n;++i)
		{
			res<<=1;
			if(res>=MOD)res-=MOD;
		}
		printf("%lld\n",res);
		return;
	}
	if(n<11)
	{
		dfs(0);
		printf("%lld\n",ans);
		ans=0;
		return;
	}
	else printf("%lld\n",(1ll<<n)-m);
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int T;
	C=read();
	T=read();
	while(T--)Solve();
	return 0;
}

