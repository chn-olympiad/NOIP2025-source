#include<bits/stdc++.h>
#define ll long long
using namespace std;
//bool st;
const ll mo=998244353;
const int N=5003;
ll a[N];
int n,m;
ll pows(ll x,ll y)
{
	ll az=1;
	while(y)
	{
		if(y&1) az=(az*x)%mo;
		x=(x*x)%mo;
		y>>=1;
	}
	return az;
}
/*ll C(int x,int y)
{
	if(x<0||y<0||x<y) return 0;
	return jc[x]*inv[y]%mo*inv[x-y]%mo; 
}*/
namespace sub1{
	int ans=0,id[21];
	ll w[23];
	ll f[21][41];
	bool cmp(int x,int y)
	{
		return a[x]*w[y]==a[y]*w[x]?a[x]>a[y]:a[x]*w[y]>a[y]*w[x];
	}
	void dfs(int x)
	{
		if(x>n)
		{
			for(int i=1;i<=n;i++) id[i]=i;
			sort(id+1,id+1+n,cmp);
			ll az=0,azz=0;
			int cost=0;
			for(int I=1;I<=n;I++)
			{
				int i=id[I];
				if(cost+w[i]<=m) cost+=w[i],az+=a[i];
			}
			for(int i=0;i<=n;i++) for(int j=0;j<=m;j++) f[i][j]=0;
			for(int i=1;i<=n;i++)
			{
				for(int j=0;j<=m;j++) f[i][j]=max(f[i][j],f[i-1][j]);
				for(int j=1;j<=m;j++)
				{
					if(j<w[i]) continue;
					f[i][j]=max(f[i][j],f[i-1][j-w[i]]+a[i]);
					azz=max(azz,f[i][j]);
				}
			}
			if(azz==az) ans++;
		}
		else
		{
			w[x]=2;
			dfs(x+1);
			w[x]=1;
			dfs(x+1);
		}
	}
	void mainn()
	{
		ans=0;
		dfs(1);
		cout<<ans<<"\n";
	}
}
namespace sub2{
	int id[N];
	bool cmp(int x,int y)
	{
		return a[x]==a[y]?x<y:a[x]<a[y];
	}
	void mainn()
	{
		for(int i=1;i<=n;i++) id[i]=i;
		sort(id+1,id+1+n,cmp);
		ll ans=pows(2,n);
		for(int i=1;i<n;i++)
		{
			if(a[id[i]]*2ll>a[id[n]])
			{
				ans=(ans-1ll+mo)%mo;
			}
			for(int j=i+1;j<=n;j++)
			{
				int oo=n;
				while(oo==i||oo==j) oo--;
				if(a[id[oo]]>a[id[i]]+a[id[j]]&&a[id[j]]*2ll>a[id[oo]])
				{
					ans=(ans-pows(2,i-1)%mo+mo)%mo;
				}
			}
		}
		cout<<ans<<"\n";
	}
}
namespace sub3{
	int id[N];
	bool cmp(int x,int y)
	{
		return a[x]==a[y]?x<y:a[x]<a[y];
	}
	void mainn()
	{
		for(int i=1;i<=n;i++) id[i]=i;
		sort(id+1,id+1+n,cmp);
		ll ans=pows(2,n);
		if(a[id[2]]<a[id[1]]*2ll&&a[id[2]]!=a[id[1]]) ans=(ans-1ll+mo)%mo;
		cout<<ans<<"\n";
	}
}
//bool ed;
int main()
{ 
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
//	cerr<<(&st-&ed)/1048576.0;
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--)
	{
		cin>>n>>m;
		bool flg=1;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) if(a[i]!=a[1]) flg=0;
		if(n<=10) sub1::mainn();
		else if(m==2) sub2::mainn();
		else if(flg||m==n+n-1) cout<<pows(2,n)<<"\n";
		else if(m==n+n-2) sub3::mainn();
	}
}
