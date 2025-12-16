#include<bits/stdc++.h>
#define N 100010
#define ll long long
#define mod 998244353
using namespace std;
int n,m;
ll qpow(ll a,ll b)
{
	ll res=1;
	while(b)
	{
		if(b&1) res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}
int a[N];
struct node
{
	int w,b,i;
}b[N];
int f[N*2];
bool check()
{
	sort(b+1,b+1+n,[&](node X,node Y)
	{
		if(X.b*Y.w==Y.b*X.w)
		{
			if(X.b==Y.b) return X.i<Y.i;
			else return X.b>Y.b;
		}
		else return X.b*Y.w>Y.b*X.w;
	});
	for(int i=0;i<=m;i++) f[i]=-1;
	int res=0,res2,t=m;
	for(int i=1;i<=n;i++)
	{
		if(b[i].w<=t)
		{
			t-=b[i].w;
			res+=b[i].b;
		}
	
	}
	f[0]=0;
	for(int i=1;i<=n;i++)
	{
		for(int j=m;j>=b[i].w;j--)
		{
			f[j]=max(f[j],f[j-b[i].w]+b[i].b);
			res2=max(res2,f[j]);
		}
	}
	return res==res2;
}

void crying()
{
	int ans=0;
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++)
	{
		scanf("%d",&a[i]);
	}
	for(int i=0;i<(1<<n);i++)
	{
		for(int j=0;j<n;j++)
		{
			if(i&(1<<j)) b[j+1]={1,a[j+1],j+1};
			else b[j+1]={2,a[j+1],j+1};
		}
		if(check())
		{
			ans++;
		}
	}
	cout<<ans<<'\n';
	return;
}

int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int T,c;
	cin>>c>>T;
	while(T--) crying();
	
	
	return 0;
}
