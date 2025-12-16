#include <bits/stdc++.h>

using namespace std;

typedef long long ll;

const int N=1e4+10,MOD=998244353;

int c,t,n,m;
struct node
{
	ll pri;
	int w,id;
}a[N],b[N];
ll ans;
ll f[N];

bool cmp(node a,node b)
{
	if (a.pri*b.w!=a.w*b.pri)	return a.pri*b.w>a.w*b.pri;
	if (a.pri!=b.pri)	return a.pri>b.pri;
	return a.id<b.id;
}

bool check()
{
	memset(f,0,sizeof(f));
	for (int i=1;i<=n;i++)
	{
		for (int j=m;j>=a[i].w;j--)
			f[j]=max(f[j],f[j-a[i].w]+a[i].pri);
	}
	
	for (int i=1;i<=n;i++)
	{
		b[i].w=a[i].w;b[i].id=a[i].id;b[i].pri=a[i].pri;
	}
	sort(b+1,b+n+1,cmp);
	int cnt=m;
	ll cnt1=0;
	for (int i=1;i<=n;i++)
	{
		if (cnt>=b[i].w)
		{
			cnt-=b[i].w;cnt1+=b[i].pri;
		}
	}
	
	if (cnt1==f[m])	return true;
	else	return false;
	
}

void dfs(int dep)
{
	if (dep==n+1)
	{
		if (check())
		{
			ans=(ans+1)%MOD;
		}
		return;
	}
	
	for (int i=1;i<=2;i++)
	{
		a[dep].w=i;
		dfs(dep+1);
		a[dep].w=0;
	}
}

ll pow_mod(ll p,ll q)
{
	ll ans=1;
	while (q)
	{
		if (q&1)	 ans=ans*p%MOD;
		p=p*p%MOD;
		q/=2;
	}
	
	return ans%MOD;
}

int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);

	cin>>c>>t;
	for (int i=1;i<=t;i++)
	{
		ans=0;
		bool flag=true;
		cin>>n>>m;
		for (int i=1;i<=n;i++)
		{
			cin>>a[i].pri;
			a[i].id=i;
			if(i!=1&&a[i].pri!=a[i-1].pri)	
				flag=false;
		}
		if (flag)	
			cout<<pow_mod(2,n)<<endl;
		else
		{
			dfs(1);
			cout<<ans<<endl;
		}
	}
	
	return 0;
}
