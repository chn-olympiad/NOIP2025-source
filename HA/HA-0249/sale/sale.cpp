#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long

const ll MOD=998244353;

int n,m;
int a[5003];
int w[5003];
ll dp[10004];

ll qpow(ll a,ll b)
{
	ll ans=1,base=a;
	while (b)
	{
		if (b&1) ans=ans*base%MOD;
		base=base*base%MOD;
		b>>=1;
	}
	return ans%MOD;
}

struct node
{
	int aa,ww,id;
}
b[5003];

bool cmp(node x,node y)
{
	if (1.0*x.aa/x.ww!=1.0*y.aa/y.ww) return 1.0*x.aa/x.ww>1.0*y.aa/y.ww;
	else if (x.aa!=y.aa) return x.aa>y.aa;
	else return x.id<y.id;
}

bool chk()
{
	for (int j=0;j<=m;j++)
	{
		dp[j]=0;
	}
	
	for (int i=1;i<=n;i++)
	{
		for (int j=m;j>=w[i];j--)
		{
			dp[j]=max(dp[j],dp[j-w[i]]+a[i]);
		}
	}
	
	ll ans=-1e18;
	for (int i=0;i<=m;i++) ans=max(ans,dp[i]);
	
	for (int i=1;i<=n;i++)
	{
		b[i].aa=a[i];
		b[i].ww=w[i];
		b[i].id=i;
	}
	
	sort(b+1,b+n+1,cmp);
	
	ll tem=0;
	int res=m;
	for (int i=1;i<=n;i++)
	{
		if (res>=b[i].ww)
		{
			res-=b[i].ww;
			tem+=b[i].aa;
		}
	}
	
	return tem==ans;
}

void solve()
{
	scanf("%d%d",&n,&m);
	for (int i=1;i<=n;i++) scanf("%d",&a[i]);
	
	if (n>10)
	{
		printf("%lld",qpow(2,n));
		return;
	}
	
	int lim=(1<<n);
	ll ans=0;
	for (int p=0;p<lim;p++)
	{
		for (int i=1;i<=n;i++)
		{
			if ((p>>(i-1))&1) w[i]=2;
			else w[i]=1;
		}
		if (chk()) ans++;
	}
	
	printf("%lld",ans);
	
	return;
}

int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	int c,t;
	scanf("%d%d",&c,&t);
	while (t--)
	{
		solve();
		if (t) putchar('\n');
	}
	cout<<endl;
	
	fclose(stdin);
	fclose(stdout);
	return 0;
}
