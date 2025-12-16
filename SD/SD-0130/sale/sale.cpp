#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e3+10,Mod=998244353;
int c,n,m,a[N];
pair<int,int> b[N];
int f[31];
inline ll qpow(ll a,ll b)
{
	ll ans=1;
	while(b)
	{
		if(b&1) (ans*=a)%=Mod;
		(a*=a)%=Mod;b>>=1;
	}
	return ans;
}
void solve()
{
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++) scanf("%d",&a[i]),a[i]*=2;
	if(c<=5||n<=10)
	{
		int ans=0;
		for(int i=0;i<(1<<n);i++)
		{
			memset(f,0,sizeof(f));
			for(int j=0;j<n;j++)
			{
				if(i>>j&1) b[j+1]={a[j+1]/2,a[j+1]/2};
				else b[j+1]={a[j+1],a[j+1]/2};
			}
			sort(b+1,b+n+1,greater<pair<int,int> >());
			int k=m,r1=0,r2=0;
			for(int j=1;j<=n;j++)
			{
				int w=1,v=b[j].second;
				if(b[j].first!=v) w=2;
				if(k>=w) r1+=v,k-=w;
				for(int l=m;l>=w;l--)
					f[l]=max(f[l],f[l-w]+v);
			}
			for(int j=0;j<=m;j++) r2=max(r2,f[j]);
			if(r1==r2) ans++;
		}
		printf("%d\n",ans);
		return;
	}
	if(c==18||c==16||c==17)
	{
		printf("%lld\n",qpow(2,n));
		return;
	}
	if(m==2)
	{
		sort(a+1,a+n+1);
		ll ans=qpow(2,n-1);//a[n]是1 
		for(int j=1;j<n-1;j++)
			for(int i=j+1;i<n;i++)
			{
				if(a[i]<=a[n]/2) continue;
				if(a[i]+a[j]<a[n]) continue;
				ans=(ans+qpow(2,j-1))%Mod;
			}
//		printf("%lld\n",ans);
		int p=lower_bound(a+1,a+n+1,a[n]/2)-a-1;
//		printf("%d\n",p);
		for(int i=p;i>=1;i--)
		{
			int p2=upper_bound(a+1,a+n+1,a[n]-a[i])-a-1;
			ans+=qpow(2,min(p,p2));
			ans%=Mod;
		}//a[n]是2且a[n]最大
		printf("%lld\n",ans);
	}
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int T;scanf("%d%d",&c,&T);
	while(T--) solve();
	return 0;
}
/*
0 1
3 2
1 3 5
*/
/*
0 1
20 2
387898093 303207301 237306836 387898093 227471226 303207301 203967393 236808433 208224038 260175360 345421416 224573309 308942665 208224038 394396245 85246056 449146618 376245231 225408014 19247188
*/
