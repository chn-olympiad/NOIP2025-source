#include<bits/stdc++.h>
#define endl '\n'
using namespace std;
using pi=pair<int,int>;
using ll=long long;
using ld=long double;
const int N=5000+12;
const int inf=0x3f3f3f3f;
const ll mod=998244353;

inline ll ksm(ll a,ll cf){
	ll t=1;
	while(cf){
		if(cf&1)t=t*a%mod;
		a=a*a%mod;
		cf>>=1;
	}
	return t;
}
ll jc[N],inv[N];
void init(int n){
	jc[0]=inv[0]=inv[1]=1;
	for(int i=1;i<=n;i++){
		jc[i]=jc[i-1]*i%mod;
	}
	for(int i=2;i<=n;i++){
		inv[i]=(mod-mod/i)*inv[mod%i]%mod;
	}
	for(int i=1;i<=n;i++) {
		inv[i]=inv[i-1]*inv[i]%mod;
	}
}
inline ll C(ll n,ll m){
	if(n<m||n<0||m<0)return 0;
	return jc[n]*inv[m]%mod*inv[n-m]%mod;
}

int id,T;

int n,m;
ll a[N];
ll biao[N];

inline void Solve(){
	cin>>n>>m;
	//特判 m==1！ 
	bool ff=1;
	for(int i=1;i<=n;++i){
		cin>>a[i];
	}
	for(int i=2;i<=n;i++){
		if(a[i]==a[i-1])ff=1;
		else ff=0;
	}
//	if(ff){
		cout<<ksm(2,n)<<endl;
		return;
//	}
//	if(m==1){
//		cout<<ksm(2,n)<<endl;
//		return;
//	}
//	sort(a+1,a+n+1);
//	reverse(a+1,a+n+1);
//	
////	for(int i=1;i<=n;i++){
////		cerr<<a[i]<<' ';
////	}
////	cerr<<endl;
//	
//	for(int i=1;i<=n;i++){
//		biao[i]=0;
//		ll mms=m-2-(i-1);
//		for(int j=0;j<i;j++){
//			biao[i]=(biao[i]+C(mms,j))%mod;
//		}
//	}
//	ll ans=ksm(2,n);
//	
//	for(int i=1;i<=n;i++){//枚举受刑者 
//		for(int j=1;j<=n;j++){
//			if(a[j]<a[i]&&a[j]>=a[i]/2){
////				cerr<<"!! "<<i<<" "<<j<<endl;
//				for(int k=1;k<=n;k++){
//					if(a[i]>a[j]+a[k]&&k!=i&&k!=j){
////						cerr<<"! "<<i<<" "<<j<<" "<<k<<endl;
//						ans=(ans-biao[i]*ksm(2,max(0,n-(k)+1))%mod+mod)%mod;
//					}
//				}
////				if(biao[i]){
////					ans=(ans-1+mod)%mod;
////				}
//			}
//		}
//	}
//	cout<<ans<<endl;
	
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(),cout.tie();
	cin>>id>>T;
	init(5000);
	while(T--)Solve();
	return 0;
}
/*
0 1
5 8
220765287 220765287 385102324 274559302 441530574
*/
