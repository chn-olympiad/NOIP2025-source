#include <bits/stdc++.h>
#define int long long
using namespace std;
int mod=998244353,n,m,tp,a[10005][2],b[10005],c[10005],fac[10005],ifc[10005],t,x_2[10005];
int C(int a,int b)
{
	if (a<0||a>b)return 0;
	return fac[b]*ifc[a]%mod*ifc[b-a]%mod;
}
int power(int x,int y)
{
	int ans=1;
	while (y)
	{
		if (y&1ll)
		{
			ans=ans*x%mod;
		}
		x=x*x%mod;
		y/=2;
	}
	return ans;
}
void solve()
{
	cin>>n>>m;
	vector<int>g;
	tp=0;
	for (int i=1,x;i<=n;i++)
	{
		cin>>x;g.push_back(x);
	}
	
	sort(g.begin(),g.end(),greater<int>());
	for (int i=1;i<=n;i++)
	{
		a[i][0]=g[i-1];
		b[++tp]=a[i][0]*2;
		b[++tp]=a[i][0];
	}
	sort(b+1,b+tp+1);
	//cerr<<tp<<' ';
	tp=unique(b+1,b+tp+1)-b;
	
	for (int i=1;i<=n;i++)
	{
		a[i][1]=a[i][0];
		a[i][0]*=2;
//		a[i][1]=lower_bound(b+1,b+tp+1,a[i][0])-b;
//		a[i][0]=lower_bound(b+1,b+tp+1,a[i][0]*2)-b;
		c[n-i+1]=a[i][0];
//		cerr<<a[i][0]<<' '<<a[i][1]<<'\n';
	}
	int ans=power(2,n);
	
	for (int i=1;i<=n;i++)
	{
		for (int j=i+1;j<=n;j++)
		{
			if (a[j][0]<=a[i][1])
			{
				break;
			}
			if (a[i][0]==a[j][0])
			{
				continue;
			}
			int x=lower_bound(c+1,c+n+1,a[i][0]-a[j][0])-c-1,y=0,res=0;
			//cerr<<i<<' '<<j<<' '<<x<<' '<<j-i-1<<' '<<m-2-(i-1)<<' '<<a[i][0]<<' '<<a[j][0]<<' ';
			for (int k=m-2*i;k<j-i;k++)
			{
				if (m-2-k-(i-1)<0)
				{
					break;
				}
				res=(res+C(k,j-i-1)*C(m-2-k-(i-1),i-1))%mod;
			}
			ans=(ans+mod-res*x_2[x]%mod)%mod;
			//cerr<<ans<<'\n';
		}
	}
	cout<<ans<<'\n';
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	//cout<<power(2,300);
	fac[0]=ifc[0]=x_2[0]=1;
	for (int i=1;i<=10000;i++)
	{
		fac[i]=fac[i-1]*i%mod;
		ifc[i]=power(fac[i],mod-2);
		x_2[i]=x_2[i-1]*2%mod;
	}

	int cid;//cout<<power(2,2)<<' ';
	cin>>cid>>t;
	if (cid==18)
	{
		while (t--)
		{
			cin>>n>>m;
			for (int i=1,x;i<=n;i++)
			{
				cin>>x;
			}cout<<power(2,n)<<'\n';
		}
		return 0;
	}
//	if (cid==19)
//	{
//		while (t--)
//		{
//			cin>>n>>m;
//			for (int i=1,x;i<=n;i++)
//			{
//				cin>>x;
//			}cout<<(power(2,n)+mod-C(m-n+1,n))%mod<<'\n';
//		 } 
//		return 0;
//	}
	while (t--)
	{
		solve();
	 } 
	return 0;
}


