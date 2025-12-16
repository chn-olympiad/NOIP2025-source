#include<bits/stdc++.h>
std::ifstream fin("sale.in");
std::ofstream fout("sale.out");
using ll=long long;
const ll mod=998244353;
const int maxn=5e4+10;
int n,m,ai[maxn],kp[maxn],c,t;
ll a[maxn],jc[maxn],injc[maxn],f2[maxn];
inline ll fpow(ll x,ll a){
	if(a<maxn&&x==2) if(f2[a]) return f2[a];
	ll res=1;
	for(;a;a>>=1){
		if(a&1) res=res*x%mod;
		x=x*x%mod;
	}
	if(x==2) return f2[a]=res;
	else return res;
}
/*void solve1(){
	ll ans=fpow(2,n);
	std::sort(a+1,a+n+1,std::greater<int>());
	int lf=2,i=1;
	for(;i<=n;++i){
		if(a[1]>=a[i]*2) break;
	}
	int ri=n;
	for(;lf<i;++lf){
		while(a[lf]+a[ri]<a[1]){
			--ri;
		}
		ans=(ans-fpow(2,n-ri)+mod)%mod;
	}
	fout<<ans<<'\n';
}
void solve2(){
	ll ans=fpow(2,n);
	std::sort(a+1,a+n+1,std::greater<int>());
	if(a[n]<a[n-1]&&a[n]*2>a[n-1]) ans=(ans-1+mod)%mod;
	fout<<ans<<'\n';
}*/
inline ll C(int i,int j){
	if(i<0||i>j) return 0;
	return jc[j]*injc[i]%mod*injc[j-i]%mod;
}
void solve3(){
	std::sort(a+1,a+n+1,std::greater<int>());
	for(int i=1;i<=n;++i){
		kp[i]=n;
		//if(t==1000-44) fout<<a[i]<<'\n';
	}
	ll ans=fpow(2,n);
	int lf=1;
	for(int i=2;i<=n;++i){
		while(a[i]*2<=a[lf]) ++lf;
		//fout<<ans<<'\n';
		//fout<<i<<' '<<lf<<'\n';
		int k=1;
		for(int j=lf;a[j]>a[i];++j){
			for(k=kp[j];a[k]+a[i]<a[j];--k);
			//fout<<i<<' '<<j<<' '<<k<<'\n';
			kp[j]=k;
			ans-=C(m-1-j,i-1-(j-lf+1)+(j-lf))*fpow(2,n-k)%mod;
			if(ans<0) ans+=mod;
			//fout<<ans<<'\n';
		}
	}
	fout<<ans<<'\n';
}
int main(){
	fin>>c>>t;
	jc[0]=1;
	for(int i=1;i<maxn;++i) jc[i]=jc[i-1]*i%mod;
	injc[maxn-1]=fpow(jc[maxn-1],mod-2);
	for(int i=maxn-1;i>0;--i) injc[i-1]=injc[i]*i%mod;
	while(t--){
		fin>>n>>m;
		for(int i=1;i<=n;++i){
			fin>>a[i];
			ai[i]=i;
		}
		if(n==1){
			fout<<"2\n";
			continue;
		}
		/*if(c==16||c==18){
			fout<<fpow(2,n)<<'\n';
			continue;
		}
		if(m==2){
			solve1();
			continue;
		}
		if(m==n*2-2) solve2();*/
		else solve3();
	}
	return 0;
}
