#include <iostream>
#include <cstdio>
#include <cstring>
#include <cstdlib>
#include <string>
#include <algorithm>
#include <map>
#include <set>
#include <queue>
#include <stack>
#include <vector>
using namespace std;

typedef long long ll;

inline ll readl(){
	ll x=0,y=1;char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')y=-y;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		x=(x<<3)+(x<<1)+(c&15);
		c=getchar();
	}
	return x*y;
}
void writel(ll x){
	if(x<0)putchar('-'),x=-x;
	if(x<10)putchar('0'+x);
	else writel(x/10),writel(x%10);
}

const ll N=5000+10,p=998244353;

inline ll qp(ll a,ll b){
	if(b<=0) return 1;
	ll res=1,w=a;
	while(b){
		if(b&1) res=res*w%p;
		w=w*w%p;
		b>>=1;
	}
	return res;
}




ll n,m,a[N],w[N];

ll exgcd(ll a,ll b,ll &x,ll &y){
	if(b==0){
		x=1,y=0;
		return a;
	}
	ll t=exgcd(b,a%b,y,x);
	y-=a/b*x;
	return t;
}
ll frg(ll o){
	ll x,y;
	ll kkk=exgcd(o,p,x,y);
	return (x%p+p)%p;
}
ll fac[N],invf[N];
inline void init(){
	fac[0]=1;invf[0]=frg(1);
	for(ll i=1;i<=N-1;i++)
		fac[i]=fac[i-1]*i%p,
		invf[i]=frg(fac[i]);
}
inline ll C(ll n,ll m){
	if(m>=n||n==0||m==0)return 1;
	return fac[n]*invf[m]%p*invf[n-m]%p;
}


struct Node{
	ll a,w;
}b[N];
bool cmp(Node x,Node y){
	return (x.a*2/x.w==y.a*2/y.w?x.w>y.w:x.a*2/x.w>y.a*2/y.w);
//	return (x.a*2/x.w>y.a*2/y.w);
}
inline ll solve(){
	if(m==1||m==2*n-1) return qp(2,n);
	ll cnt=0;
	for(ll i=0;i<qp(2,n);i++){
		ll mm=m,ss=0;
		for(ll j=1;j<=n;j++){
			w[j]=(i>>(j-1))&1;
			w[j]++;
			b[j]=(Node){a[j],w[j]};
		}
		sort(b+1,b+n+1,cmp);
		for(ll j=1;j<=n;j++){
			if(mm>=b[j].w){
				mm-=b[j].w;
				ss+=b[j].a;
			}
		}
		ll ans=-1;
		for(ll k=0;k<qp(2,n);k++){
			ll s=0,tp=0;
			for(ll j=1;j<=n;j++){
				if((k>>(j-1))&1){
					s+=a[j];
					tp+=w[j];
				}
			}
			if(tp<=m){
				ans=max(ans,s);
			}
		}
		if(ans==ss)cnt++;
		else{
//			for(ll j=1;j<=n;j++)
//				cerr<<w[j]<<',';
//			cerr<<'\n';
		}
		
	}
//	cerr<<"------------------\n";
	return cnt;
}


ll pos[N];
inline ll solve2(){
	if(m==1||m==2*n-1) return qp(2,n);
	sort(a+1,a+n+1,greater<ll>());
	ll j=0;
	ll Summ=qp(2,n);
	ll cntt=0;
	
	for(ll i=1;i<=n;i++){
		
		for(ll k=i+1;k<=n;k++){
			if(a[i]+a[k]<a[1]&&a[i]*2>a[1]){
				cntt+=qp(2,n-k-1);cntt%=p;
			}		
		}
		if(a[i]<a[1]&&a[i]*2>a[1]) cntt++;
	}
	return ((Summ-cntt)%p+p)%p;
}




int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	init();
	ll c=readl(),T=readl();
	while(T--){
		n=readl(),m=readl();
		for(ll i=1;i<=n;i++) a[i]=readl();
		if(n<=10){
			writel(solve());putchar('\n');
		}else{
			writel(solve2());putchar('\n');
		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
