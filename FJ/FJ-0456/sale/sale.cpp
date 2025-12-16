#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll mod=998244353;
const int N=10000;
ll f[N+5],nf[N+5];
ll mi(ll a,ll b)
{
	ll ans=1;
	for(;b;b>>=1)
	{
		if(b&1) ans=ans*a%mod;
		a=a*a%mod;
	}
	return ans;
}
void init()
{
	f[0]=1;
	for(int i=1;i<=N;i++) f[i]=f[i-1]*i%mod;
	nf[N]=mi(f[N],mod-2);
	for(int i=N-1;i>=0;i--) nf[i]=nf[i+1]*(i+1)%mod;
}
ll C(int a,int b)
{
	return f[a]*nf[b]%mod*nf[a-b]%mod;
}
struct S
{
	int w,a,id;
	bool operator <(const S x) const
	{
		return ((w!=x.w?w>x.w:(a!=x.a?a>x.a:id<x.id)));
	}
}a[5005],tmp[5005];
int n,m;
bool p()
{
	for(int i=1;i<=n;i++) tmp[i]=a[i];
	sort(tmp+1,tmp+1+n);
	for(int i=1;i<=n;i++) cout << tmp[i].w << ' ' << tmp[i].a << ' ' << tmp[i].id << endl;
	cout << endl;
	int i=1,sum=0;
	for(;i<=n && sum<m-2;i++)
	{
		if(tmp[i].a==tmp[i].w) sum++;
		else sum+=2;
	}
	if(i>n) return true;
	if(sum==m-1) return true;
	cout << i << ' '  << sum << endl;
	int ans1=0,ans2=0;
	for(int j=i;j<=n;j++)
	{
		int ttmp=0;
		if(tmp[j].a==tmp[j].w) ttmp=1;
		else ttmp=2;
		if(sum+ttmp<=m) sum+=ttmp,ans1+=tmp[j].a;
	}
	for(int j=i;j<=n;j++)
	{
		if(tmp[j].a!=tmp[j].w)
		{
			ans2=tmp[j].a;
			break;
		}
	}
	cout << ans1 << ' ' << ans2 << endl;
	if(ans1<ans2)
	{
		cout << "aaaaaaaaa" << endl;
//		for(int i=1;i<=n;i++) cout << tmp[i].w << ' ' << tmp[i].a << endl;
//		cout << ans1 << ' ' << ans2 << endl;
		return false;
	}
	else return true;
}
ll ff[5005];
bool p2()
{
	for(int i=1;i<=n;i++) tmp[i]=a[i];
	sort(tmp+1,tmp+1+n);
//	for(int i=1;i<=n;i++) cout << tmp[i].w << ' ' << tmp[i].a << endl;
	ll ans1=0,ans2=0;
	int sum=0;
	for(int i=1;i<=n;i++)
	{
		int ttmp=0;
		if(tmp[i].a!=tmp[i].w) ttmp=2;
		else ttmp=1;
		if(sum+ttmp<=m) sum+=ttmp,ans1+=tmp[i].a;
	}
	for(int i=1;i<=m;i++) ff[i]=-1e18;
	ff[0]=0;
	for(int i=1;i<=n;i++)
	{
		int ttmp=0;
		if(tmp[i].a!=tmp[i].w) ttmp=2;
		else ttmp=1;
		for(int j=m;j>=0;j--) ff[j+ttmp]=max(ff[j+ttmp],ff[j]+tmp[i].a);
	}
//	cout << ans1 << ' ' << ff[m] << endl;
//	cout << endl;
	if(ans1<ff[m]) return false;
	else return true;
}
int ans;
int in[100005];
void dfs(int x)
{
	if(x==n+1)
	{
		if(p2()) ans++;
		return;
	}
	a[x].a=in[x]*2;
	a[x].id=x;
	a[x].w=in[x];
	dfs(x+1);
	a[x].w=in[x]*2;
	dfs(x+1);
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	init();
	int c,T;
	scanf("%d%d",&c,&T);
	while(T--)
	{
		ans=0;
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++) scanf("%d",&in[i]);
		if(m==2*n-1 && n>10)
		{
			printf("%lld\n",mi(2ll,n));
			continue;
		}
		dfs(1);
		printf("%d\n",ans);
	}
	return 0;
}

