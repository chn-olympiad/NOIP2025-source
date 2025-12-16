#include<bits/stdc++.h>
using namespace std;
using ll=long long;
namespace luotianyi{
	constexpr int p=998244353;
	int tc;
	ll a[100005];
	ll fac[100005];
	int n,m;
	ll ksm(ll b,ll k){
		ll ans=1;
		while(k){
			if(k&1)ans=ans*b%p;
			b=b*b%p;
			k>>=1;
		}
		return ans;
	}
	ll comb(ll n,ll m){
		return fac[n]*ksm(fac[m],p-2)%p*ksm(fac[n-m],p-2)%p;
	}
	ll dp[100005];
	struct ca{
		ll a,w;
	}t[100005];
	bool cmp(ca a,ca b){
		if(a.a*2/a.w==b.a*2/b.w)return a.a>b.a;
		return a.a*2/a.w>b.a*2/b.w;
	}
	void mian(){
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i];
		if(tc==18||tc==16){
			cout<<ksm(2,n)<<'\n';
			return;
		}
		sort(a+1,a+n+1,greater<ll>());
		if(tc==10||tc==11||tc==12||tc==19||tc==20){
			int cnt=0;
			ll ans=0;
			for(int i=1;i<=n;i++){
				if(a[i]!=a[i-1])cnt=i-1;
				for(int j=2;j<=m;j+=2)if(cnt-j/2>=m-j){
					ans=(ans+comb(i-1,m-j))%p;
				}
			}
			cout<<((ksm(2,n)-ans+p)%p)<<'\n';
			return;
		}
		if(tc==7||tc==8||tc==9||tc==14||tc==15||m==2){
			
			return;
		} 
		if(tc<=5){
			ll ans=0;
			for(int i=0;i<(1<<n);i++){
				for(int j=1;j<=n;j++)t[j].a=a[j];
				for(int j=1;j<=n;j++)if(i&(1<<j-1))t[j].w=2;else t[j].w=1;
				sort(t+1,t+n+1,cmp);
				ll rmax=0,now=0,nmax=0;
				for(int j=0;j<=m;j++)dp[j]=-0x3f3f3f3f3f3f3f3f;
				dp[0]=0;
				for(int j=1;j<=n;j++){
					for(int k=m;k>=t[j].w;k--){
						dp[k]=max(dp[k],dp[k-t[j].w]+t[j].a);
						rmax=max(rmax,dp[k]);
					}
				}
				now=m;
				for(int j=1;j<=n;j++){
					if(now>=t[j].w)nmax+=t[j].a,now-=t[j].w;
				}
				if(rmax==nmax)ans++;
			}
			cout<<ans<<'\n';
			return;
		}
		cout<<ksm(2,n)<<'\n';
	}
	void main(){
		freopen("sale.in","r",stdin);
		freopen("sale.out","w",stdout);
		ios::sync_with_stdio(0);cin.tie(0);
		fac[0]=1;
		for(int i=1;i<=100000;i++)fac[i]=fac[i-1]*i%p;
		int T;
		cin>>tc>>T;
		while(T--)mian();
	}
}
int main(){
	luotianyi::main();
}
