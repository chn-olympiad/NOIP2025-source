#include <bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=2e5+10,mod=998244353;
ll qpow(ll a,ll b){
	ll res=1;
	while(b){
		if(b&1) res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}
ll fac[N],inv[N];
void init(int n){
	fac[0]=inv[0]=1;
	for(int i=1;i<=n;++i)
		fac[i]=fac[i-1]*i%mod;
	inv[n]=qpow(fac[n],mod-2);
	for(int i=n-1;i>=1;--i)
		inv[i]=inv[i+1]*(i+1)%mod;
}
int C(int n,int m){
	if(n<0 || m<0 || n<m) return 0;
	if(m==0 || n==m) return 1;
	return fac[n]*inv[m]*inv[n-m];
}
int n,m,a[5010];
ll ans;
struct note{
	double bi;
	int yu,w;
}b[N];
bool cmp(note x,note y){
	if(x.bi==y.bi) return x.yu>y.yu;
	else return x.bi>y.bi;
}
void solve1(){
	for(int i=0;i<n;++i) cin>>a[i];
	ll mx=0;
	for(int i=0;i<(1<<n);++i){
		for(int j=0;j<n;++j){
			if(i&(1<<j)){
				b[j]={a[j]/2.0,a[j],2};
				continue;
			}
			b[j]={a[j],a[j],1};
		}
		sort(b,b+n,cmp);
//		for(int j=0;j<n;++j) cout<<b[j].bi<<" ";
//		cout<<"------\n";
		int mm=m;
		ll res=0;
		vector<int> dp(m+1,0);
		for(int j=0;j<n;++j){
			for(int k=m;k>=b[j].w;--k)
				dp[k]=max(dp[k],dp[k-b[j].w]+b[j].yu);
		}
		mx=dp[m];
		for(int j=0;j<n;++j){
			if(b[j].w==2){
				if(mm>=2) res+=b[j].yu,mm-=2;
				else continue; 
			}
			else{
				if(mm>=1) res+=b[j].yu,mm-=1;
				else continue;
			}
		}
		if(res>mx) mx=res,ans=1;
		else if(res==mx) ans++;
//		cout<<res<<" "<<mx<<"\n";
		for(int j=0;j<n;++j) b[j].bi=b[j].yu=b[j].w=0;
	}
	cout<<ans<<"\n";
}
void solve2(){
	ans=0;
	for(int i=2;i<=n;++i){
		if(a[i]*2<=a[1]) break;
		int tmp=a[1]-a[i],pos=n;
		for(int j=i+1;j<=n;++j){
			if(a[j]<tmp){
				pos=j-1;
				break;
			}
		}
		ans=(ans+((qpow(2,pos-i)-1+mod)%mod*qpow(2,n-pos))%mod)%mod;
	}
	cout<<ans<<"\n";
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	int c,T;
//	init(50001);
	cin>>c>>T;
	while(T--){
		cin>>n>>m;
		if(n<=10){
			solve1();
			ans=0; 
			continue;		
		}
		for(int i=1;i<=n;++i) cin>>a[i];
		sort(a+1,a+1+n,greater<int>());
		if(c==17){
			if(n==1) cout<<"2\n";
			else{
				if(2*a[n]>a[n-1] && a[n]!=a[n-1]) cout<<qpow(2,n)-1<<"\n";
				else cout<<qpow(2,n)<<"\n";
			}
			continue;
		}
		if(c==16 || c==18){
			cout<<qpow(2,n);
			continue;
		}
		if(c==7 || c==8 || c==9 || c==14 || c==15){
			ll ans=qpow(2,n);
			for(int i=2,j=n;i<=n;++i){
				if(2*a[i]<=a[1]) break;
				while(a[i]+a[j]<a[1]) j--;
				ans=(ans-qpow(2,n-j)+mod)%mod;
			}
			cout<<ans<<"\n";
			continue;
		}
		if(c==10 || c==11 || c==12 || c==19 || c==20){
			ll ans=0;
			ans=qpow(2,n);
			int lst=0;
			for(int i=1;i<=n;++i){
				if(a[i]!=a[i-1]) lst=i;
				else continue;
				for(int j=0;j<lst;++j){
					if((j+1)%2==m%2) continue;
					if(j+1+(i-1-j)*2>m){
						ans=(ans-C(lst-1,j)*qpow(2,i-lst+1)%mod+mod)%mod;
					}
				}
			}
			cout<<ans<<"\n";
			continue;
		}
	}
	return 0;
} 
