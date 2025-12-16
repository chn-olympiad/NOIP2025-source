#include<bits/stdc++.h>
#define IOS cin.tie(0),cout.tie(0),ios::sync_with_stdio(0)
#define pb push_back
#define eb emplace_back
#define ll long long
#define db double
#define PLL pair<ll,ll>
#define PII pair<int,int>
#define lb(x) ((x)&(-x))
//#define Tp template<typename T>
//#define Ts template<typename T,typename ...args>
using namespace std;
const int N=5e3+20,M=5e4+20;
const ll INF=1ll<<60,mod=998244353;
namespace H_H{
	int n,m;
	ll a[N],K[N];
	void init(){
		K[0]=1;
		for(int i=1;i<=5000;i++) K[i]=K[i-1]*2%mod;
	}
	inline void Sub1(){
//		sort(a+1,a+1+n);
		if(n==1) cout<<2<<"\n",exit(0);
		ll tp=0;
//		for(int i=2;i<=n;i++) if(a[i]*2>a[1]) tp++;
		for(int i=2;i<=n;i++){
			if(a[i]*2<=a[1]) break;
			if(a[i]^a[1]) tp++;
			while(tp>=mod) tp-=mod;
			for(int j=i+1;j<=n;j++){
				if(a[i]+a[j]<a[1]) tp=(tp+K[n-j])%mod;
			}
//			cout<<tp<<"\n";
		}
		ll ans=(K[n]-tp)%mod+mod;
		while(ans>=mod) ans-=mod;
		cout<<ans<<"\n";
	}
	struct node{
		ll x,y;
		bool operator < (const node &xx){
			return x*xx.y>xx.x*y;
		}
	}b[N];
	ll f[N];
	void Sub2(){
//		sort(a+1,a+1+n);
		int ans=0;
		for(int t=0;t<(1<<n);t++){
			for(int i=1;i<=n;i++){
				if((t>>(i-1))&1) b[i]={a[i],2};
				else b[i]={a[i],1};
			}
			int tp=m;ll sum=0;
			sort(b+1,b+1+n);
			for(int i=1;i<=n && tp;i++){
				if(b[i].y<=tp){
					sum+=b[i].x;tp-=b[i].y;
				}
			}
			for(int i=0;i<=m;i++) f[i]=0;
			for(int i=1;i<=n;i++){
				for(int j=m;j>=b[i].y;j--) f[j]=max(f[j],f[j-b[i].y]+b[i].x);
			}
			if(sum>=f[m]) ans++;
//			if(sum<f[m]){
//				for(int i=1;i<=n;i++) cout<<((t>>(i-1))&1)+1<<" ";
//				cout<<"\n";
//			}
//			else ans++;
		}
		cout<<ans<<"\n";
	}
	void solve(){
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		if(m==1) return cout<<K[n]<<"\n",void();
		sort(a+1,a+1+n,greater<>());
//		for(int i=1;i<=n;i++) cerr<<a[i]<<" ";cerr<<"\n";
		if(m==2) return Sub1();
		if(n<=20) return Sub2();
	}
	int main(){
		init();
		int C=0,T=1;
		cin>>C>>T;
		while(T--) solve();
		return 0;
	}
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	IOS;H_H::main();
	return 0;
}

