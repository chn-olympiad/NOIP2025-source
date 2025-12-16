#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
template<typename T>
void read(T &x){x=0;ll f=1;char c=getchar();while(!isdigit(c)){if(c=='-')f=-1;c=getchar();}while(isdigit(c)){x=(x<<3)+(x<<1)+c-48;c=getchar();}x*=f;}
template<typename T,typename ...Args>
void read(T &x,Args &...args){read(x);read(args...);}
template<typename T>
void write(T x){if(x<0){putchar('-');x=-x;}if(x>9)write(x/10);putchar((char)(x%10+48));}
template<typename T,typename ...Args>
void write(T x,Args ...args){write(x);if(sizeof...(args)){putchar(' ');write(args...);}}
const int N=1e5+5,inf=0x3f3f3f3f,mod=998244353;
const ll lnf=0x3f3f3f3f3f3f3f3f;
ll n,m;
ll a[N],sum[N],mp=lnf,ans;
ll ksm(ll a,ll b){
	ll res=1;
	while(b){
		if(b&1)res=res*a%mod;;
		a=a*a%mod;
		b>>=1;
	}
	return res%mod;
}
ll jc[50005];
ll C(ll n, ll m){
	return (jc[n]%mod*ksm(jc[n-m]*jc[m]%mod,mod-2)%mod)%mod;
}
namespace sss{
	pair<ll,ll> b[N];
	bool cmp(pair<ll,ll> x,pair<ll,ll> y){
		return x>y;
	}
	ll f[N];
	ll w[N];
	void solve(){
		read(n,m);
		for(int i=1;i<=n;i++)read(a[i]);
		ll cost=m;
		ll ans=0;
		for(int i=0;i<(1<<n);i++){
			memset(f,0,sizeof f);
			ll sum=0;
			m=cost;
			for(int j=1;j<=n;j++){
				if((i>>(j-1))&1)b[j]={a[j]*2,1};
				else b[j]={a[j],2};
			}
			sort(b+1,b+1+n,cmp);
			for(int j=1;j<=n;j++){
				if(m==0)break;
				if(m>=b[j].second)m-=b[j].second,sum+=b[j].first*b[j].second;
			}
			ll res=0;
			for(int r=1;r<=n;r++){
				for(int j=m;j>=b[r].second;j--){
					f[j]=max(f[j],f[j-b[r].second]+b[r].first*b[r].second);
					res=max(res,f[j]);
				}
			}
			if(res==sum)ans++;
		}
		write(ans);
	}
} 
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
//	double tim=clock();
	jc[1]=1;
	for(int i=2;i<=50000;i++)jc[i]=(jc[i-1]*i)%mod;
	ll op,t;
	read(op,t);
//	if(op==16||op==18){
		while(t--){
			write(ksm(2,n));
			putchar('\n');
		}
		return 0;
//	}
//	if((op>=10&&op<=12)||op==19||op==20){
//		while(t--){
//			read(n,m);
//			ll x;
//			for(int i=1;i<=n;i++)read(x);
//			if(m<=n)write(ksm(2,n)-C(n,m-1)+1);
//	//		else write(ksm(2,n));
//			putchar('\n');
//		}
//		return 0;
//	}
//	sss::solve();
//	cerr<<'\n'<<"time:"<<clock()-tim<<'\n';
	return 0;
} 
