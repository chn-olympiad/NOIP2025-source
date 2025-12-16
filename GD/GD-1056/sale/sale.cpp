#include<cstdio>
#include<algorithm>
#include<cstring>
#define db double
#define ll long long
using namespace std;
int n,m;
ll ans;
const int N=5e3+10;
const ll Mod=998244353;
int a[N],w[N];
ll f[N<<1];
struct Node
{
	db v;
	int a,w,id;
}t[N];
bool cmp(Node x,Node y)
{
	if(x.v==y.v) return x.a==y.a?x.id<y.id:x.a>y.a;
	else return x.v>y.v; 
}
bool chk()
{
	int cost=m;
	ll res=0;
	memset(f,0,sizeof(f));
	for(int i=1;i<=n;i++)
		t[i]={(db)a[i]/(db)w[i],a[i],w[i],i};
	sort(t,t+n+1,cmp);
	for(int i=1;i<=n;i++)
		if(cost>=t[i].w) cost-=t[i].w,res+=t[i].a;
	for(int i=1;i<=n;i++)
		for(int j=m;j>=t[i].w;j--)
			f[j]=max(f[j],f[j-t[i].w]+t[i].a);
	return res==f[m];
}
void dfs(int x)
{
	if(x>n)
	{
		if(chk()) 
		{
			ans++;
			if(ans>=Mod) ans-=Mod;
		}
	}
	else
	{
		w[x]=1;
		dfs(x+1);
		w[x]=2;
		dfs(x+1);
		w[x]=0;
	}
	return;
}
ll qpow(ll a,int b)
{
	ll res=1;
	while(b)
	{
		if(b&1) res=res*a%Mod;
		a=a*a%Mod;
		b>>=1; 
	}
	return res;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,T;
	scanf("%d%d",&c,&T);
	while(T--)
	{
		ans=0;
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++)
			scanf("%d",&a[i]);
		if(n<=10)
		{
			dfs(1);
			printf("%lld\n",ans);
			continue;
		}
		if(m==2*n-2)
		{
			sort(a+1,a+n+1);
			if(a[1]>a[2]/2&&a[1]!=a[2]) printf("%lld\n",(qpow(2,n)-1+Mod)%Mod);
			else printf("%lld\n",qpow(2,n));
			continue;
		}
		printf("%lld\n",qpow(2,n));
	}
	return 0;
}
