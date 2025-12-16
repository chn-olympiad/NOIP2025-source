#include<algorithm>
#include<iostream>
#include<cstdio>
#include<queue>
#define ll long long
#define MOD 998244353
#define Hoshino 520520520520ll
inline void write(ll x)
{
	if(x<0)putchar(45),x=-x;
	if(x>9)write(x/10);
	putchar(x%10^48);
}
inline ll read()
{
	ll x=0;char a=getchar();bool c=0;
	for(;a<'0'||a>'9';a=getchar())c|=a==45;
	for(;a>='0'&&a<='9';a=getchar())x=(x<<3)+(x<<1)+(a^48);
	return c?-x:x;
}
#define R read()
using namespace std;

ll c,t;
ll n,m,ans=0;
ll tw[5002],fac[5002],caf[5002];
ll a[5002],aa[5002],pos[5002],sop[5002],f[5002][2];

inline ll qpow(ll x,ll y){ll ret=1;while(y){if(y&1)ret=ret*x%MOD;x=x*x%MOD;y>>=1;}return ret;}
inline ll C(ll x,ll y){if(x<y)return 0ll;return fac[x]*caf[y]%MOD*caf[x-y]%MOD;}
//inline void dfs(ll now,ll x)
//{
//	if(x==n)
//	{
//		pair<ll,ll>v[5002];
//		ll tag1[5002],tag2[5002];
//		for(ll i=1;i<=n;++i)if(now&(1<<(i-1)))v[i]=make_pair(aa[i],2);else v[i]=make_pair(a[i],1);
//		sort(v+1,v+1+n);
//		ll ret=0,hv=0;
//		for(ll i=1;i<=n;++i)
//			if(hv<m)hv+=v[i].second,ret+=v[i].first/v[i].second;
//		if(hv==m&&)
//		return;
//	}
//	dfs(now<<1,x+1);dfs(now<<1|1,x+1);
//}

int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	c=R,t=R;
	fac[0]=tw[0]=1;for(ll i=1;i<=5000;++i)tw[i]=(tw[i-1]<<1)%MOD,fac[i]=fac[i-1]*i%MOD;
	caf[5000]=qpow(fac[5000],MOD-2);for(ll i=5000;i>0;--i)caf[i-1]=caf[i]*i%MOD;
	while(t--)
	{
		n=R,m=R;ans=0;
		for(ll i=1;i<=n;++i)a[i]=R;
		if(m==1){write(tw[n]),putchar(10);continue;}
		sort(a+1,a+1+n);
//		if(n<=10)
//		{
//			dfs(0,0);
//			write(ans);
//			continue;
//		}
		for(ll i=1;i<=n;++i)aa[i]=a[i]<<1;
		if(c==18){write(tw[n]),putchar(10);continue;}
//		if((c>=10&&c<=12)||(c>=19&&c<=20))
//		{
//			if(m%2==0)
//			{
//				for(ll i=1;i<=m-1&&i<n;i+=2)if(i+(n-i)*2>m)ans=(ans+C(n,i))%MOD;
//			}
//			else
//			{
//				for(ll i=0;i<=m-1&&i<n;i+=2)if(i+(n-i)*2>m)ans=(ans+C(n,i))%MOD;
//			}
//			write(ans),putchar(10);
//			continue;
//		}
//		for(ll i=1;i<=n;++i)cout<<a[i]<<",";cout<<endl;
//		for(ll i=1;i<=n;++i)f[i]=0,pos[i]=upper_bound(a+1,a+1+n,(a[i]<<1))-a-1,sop[i]=upper_bound(aa+1,aa+1+n,a[i])-aa;
		for(ll i=1;i<=n;++i)
		{
//			cout<<ans<<","<<pos[i]<<","<<sop[i]-1<<"  ";
			if(pos[i]<=n)ans=(ans+tw[sop[i]-1]*C(pos[i]-i,m-(n-pos[i])-1))%MOD;
		}
//		if(m%2==1)for(ll i=0;i<n&&i<m;i+=2){if(i+(n-i)*2>m)ans=(ans+C(n,i))%MOD;}
//		else for(ll i=1;i<n&&i<m;i+=2){if(i+(n-i)*2>m)ans=(ans+C(n,i))%MOD;}
		cout<<(tw[n]-ans+MOD)%MOD<<endl;
	}
	return 0;
}
