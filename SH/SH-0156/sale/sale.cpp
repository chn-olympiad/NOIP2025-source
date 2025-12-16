#include<iostream> 
#include<cstdio>
#include<algorithm>
using ll = long long;
constexpr int N = 5e4+7;
constexpr ll MOD = 998244353;
ll fact[N],inv_fact[N];
int n,m;
ll qpow(ll bse,ll idx){
	ll res=1;
	while(idx){
		if(idx&1)res=res*bse%MOD;
		bse=bse*bse%MOD;
		idx>>=1;
	}
	return res;
}
void init(){
	fact[0]=1;
	for(int i=1;i<N;++i)fact[i]=fact[i-1]*i%MOD;
	inv_fact[N-1]=qpow(fact[N-1],MOD-2);
	for(int i=N-2;i>=1;--i)inv_fact[i]=inv_fact[i+1]*(i+1)%MOD;
	inv_fact[0]=1;
}
ll C(int n,int m){
	if(m>n)return 0;
	if(m<0)return 0;
	return (fact[n]*inv_fact[n-m])%MOD*inv_fact[m]%MOD;
}
void quick(){
	std::ios::sync_with_stdio(false);
	std::cin.tie(0);
	std::cout.tie(0);
}
int arr[N];
void solve(){
	std::cin>>n>>m;
	ll ans = 0;
	for(int i=1;i<=n;++i)std::cin>>arr[i];
	std::sort(arr+1,arr+1+n,[](const int&A,const int&B){
		return A>B;
	});
	int pt1=1,pt2,pt3=1;
	ll tmp=0;
//	for(int i=1;i<=n;++i)std::cout<<arr[i]<<" ";
//	std::cout<<std::endl;
//	for(int i=1;i<=n;++i){
//		while((arr[pt1]>>1)>=arr[i])++pt1;
//		while(arr[pt3]>arr[i])++pt3;
//		pt2=1;
//		for(int j=i+1;j<=n;++j){
//			if(arr[i]==arr[j])continue;
//			while(arr[pt2]>arr[i]+arr[j])++pt2;
//			tmp = C(i-1,m-1-(pt2-1)) - C(i-1-(pt2-pt1),m-1-(pt2-1));
//			if(tmp<0)tmp+=MOD;
//			tmp = (tmp*qpow(2,n-j))%MOD;
//			ans += tmp;
//			if(ans>=MOD)ans-=MOD;
////			std::cout<<"girl "<<i<<" "<<j<<" "<<pt1<<" "<<pt2<<" "<<i-1<<" "<<m-1-(pt2-1)<<" "<<tmp<<std::endl;
//		}
//		tmp = C(i-1,m-1-(pt3-1)) - C(i-1-(pt3-pt1),m-1-(pt1-1)-(pt3-pt1));
////		std::cout<<"lovely "<<i<<" "<<tmp<<std::endl;
//		ans += tmp;
//		if(ans>=MOD)ans-=MOD;
//	}
	for(int i=1;i<=n;++i){
		pt2=n;
		for(int j=i-1;j>=1&&arr[j]<(arr[i]<<1);--j){
			if(arr[j]==arr[i])continue;
			while(arr[pt2]<arr[j]-arr[i])--pt2;
			tmp = C(i-2,m-2-(j-1));
			tmp = (tmp*qpow(2,n-pt2))%MOD;
			ans+=tmp;
			if(ans>=MOD)ans-=MOD;
//			std::cout<<"love_d "<<i<<" "<<j<<" "<<pt2<<" "<<m-2-(j-1)<<" "<<i-2<<" "<<tmp<<std::endl;
		}
	}
	ans = qpow(2,n) - ans;
	if(ans<0)ans+=MOD;
	std::cout<<ans<<"\n";
}
int main(){
	quick();
	std::freopen("sale.in","r",stdin);
	std::freopen("sale.out","w",stdout);
	init();
	int c,_;
	std::cin>>c>>_;
	while(_--) solve();
	return 0;
}
