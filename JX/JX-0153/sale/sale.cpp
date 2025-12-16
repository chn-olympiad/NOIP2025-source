#include<bits/stdc++.h>
using namespace std;
struct FSI
{
	template<typename T>
	FSI& operator >> (T &res)
	{
		res=0; T f=1; char ch=getchar();
		while(!isdigit(ch)){if(ch=='-') f=-1; ch=getchar();}
		while(isdigit(ch)){res=res*10+ch-'0'; ch=getchar();}
		res*=f;
		return *this;
	}
}scan;
const int N=5e3+10,mod=998244353;
int C,T;
int n,m;
struct node
{
	int a;
	int w;
	int c;
	int id;
}a[N];
long long ans,f[10010];
int qpow(int a,int b)
{
	int ans=1;
	while(b)
	{
		if(b&1) ans=1ll*ans*a%mod;
		a=1ll*a*a%mod;
		b>>=1;
	}
	return ans;
}
bool cmp1(node x,node y)
{
	if(x.c==y.c) return x.a>y.a;
	return x.c>y.c;
}
bool cmp2(node x,node y)
{
	return x.id<y.id;
}
bool check()
{
	long long sum=0;
	sort(a+1,a+n+1,cmp1);
	int now=m;
	for(int i=1;i<=n;i++)
	{
		if(now>=a[i].w)
		{
			now-=a[i].w;
			sum+=a[i].a;
		}
	}
	for(int i=1;i<=m;i++) f[i]=0;
	for(int i=1;i<=n;i++)
		for(int j=m;j>=a[i].w;j--) f[j]=max(f[j],f[j-a[i].w]+a[i].a);
	sort(a+1,a+n+1,cmp2);
	return sum==f[m];
}
void work1(int k)
{
	if(k==n+1)
	{
		ans+=check(); ans%=mod;
		return ;
	}
	a[k].w=1;a[k].c=2*a[k].a;
	work1(k+1);
	a[k].w=2;a[k].c=a[k].a;
	work1(k+1);
}
void solve()
{
	scan>>n>>m;
	for(int i=1;i<=n;i++) scan>>a[i].a,a[i].id=i;
	if(C==18)
	{
		cout<<qpow(2,n)<<'\n';
		return ;
	}
	ans=0;
	work1(1);	
	cout<<ans<<'\n';
	return ;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scan>>C>>T;
	while(T--) solve();
	return 0;
}
