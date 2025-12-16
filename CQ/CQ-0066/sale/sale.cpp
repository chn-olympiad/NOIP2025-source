#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5005,mod=998244353;
int o,n,m,a[N],pw[N],p[N],c[N][N];
int C(int n,int m) {return n<m||m<0?0:c[n][m];}
namespace force
{
	struct node
	{
		int a,w;
		bool operator < (const node &x)const
		{
			return make_pair(1ll*a*x.w,a)>make_pair(1ll*x.a*w,x.a);
		}
	}b[N];
	void solve()
	{
		int ans=0;
		for(int s=0;s<(1<<n);s++)
		{
			for(int j=1;j<=n;j++) b[j]=(node){a[j],(s>>(j-1)&1)?1:2};
			b[n+1]=(node){0,1};
			sort(b+1,b+1+n+1);
			int rem=m;
			vector<int>v1,v2;
			for(int i=1;i<=n+1;i++)
			{
				if(rem>=b[i].w)
				{
					rem-=b[i].w;
					if(b[i].w==1) v1.push_back(b[i].a);
				}
				else if(b[i].w==2) v2.push_back(b[i].a);
			}
			bool ok=0;
			if((int)v1.size()<2||v2.empty()) ok=1;
			else if(v1.back()+*next(v1.rbegin())>=v2[0]) ok=1;
			if(ok) ans++;
		}
		cout<<ans<<"\n";
	}
}
void solve()
{
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i];
	if(n<=10) {force::solve(); return;}
	sort(a+1,a+1+n,greater<>()),a[n+1]=0;
	if(m==2)
	{
		int ans=0;
		// w[1]=2;
		for(int i=2;i<=n+1;i++) if(a[i]*2<=a[1]) ans=(ans+(i>n?1:pw[n-i]))%mod;
		for(int i=2;i<=n+1;i++) if(a[i]*2>a[1])
			for(int j=i+1;j<=n+1;j++) if(a[i]+a[j]>=a[1]) ans=(ans+(j>n?1:pw[n-j]))%mod;
		// w[1]=w[2]=1;
		for(int i=3;i<=n+1;i++) if(a[1]+a[2]>=a[i]) ans=(ans+(i>n?1:pw[n-i]))%mod;
		// w[1]=1,w[2]=2;
		for(int i=3;i<=n+1;i++) if(a[1]+a[i]>=a[2]) ans=(ans+(i>n?1:pw[n-i]))%mod;
		cout<<ans<<"\n";
	}
	else cout<<pw[n]<<"\n";
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	c[0][0]=pw[0]=1;
	for(int i=1;i<=5000;i++)
	{
		c[i][0]=1,pw[i]=2ll*pw[i-1]%mod;
		for(int j=1;j<=i;j++) c[i][j]=(c[i-1][j]+c[i-1][j-1])%mod;
	}
	int t; cin>>o>>t; while(t--) solve();
	return 0;
}
