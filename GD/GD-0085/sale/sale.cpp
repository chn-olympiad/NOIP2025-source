#include <bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
int C,T,n,m,a[5010],fac[10010],ifac[10010];
int ksm(int a,int b){
	int res=1ll;
	while(b){
		if(b&1) res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}
int calc(int len,int x){
	if(x<0) return 0;
	int a=2ll*len-x,b=x-len;
	if(a<0||b<0) return 0;
	return fac[len]*ifac[a]%mod*ifac[b]%mod;
}
int CC(int n,int m){
	if(m>n) return 0;
	return fac[n]*ifac[m]%mod*ifac[n-m]%mod;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>C>>T;
	fac[0]=ifac[0]=1;
	for(int i=1;i<=10000;i++) fac[i]=fac[i-1]*i%mod,ifac[i]=ifac[i-1]*ksm(i,mod-2)%mod;
	while(T--){
		cin>>n>>m;
		bool flag=1;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(a[i]!=a[i-1]) flag=0;
		}
		if(flag){
			cout<<ksm(2,n)<<'\n';
			continue;
		}
		sort(a+1,a+1+n,[](int aa,int bb){
			return aa>bb;
		});
		int ans=ksm(2,n);
		for(int j=1;j<=n;j++){
			for(int k=j+1;k<=n;k++){
				int cnt=0,p=0;
				for(int i=1;i<=n;i++){
					if(i==j||i==k) continue;
					if(a[j]+a[k]>=a[i]) continue;
					if(a[i]>=2ll*a[j]){
						p=max(p,i);
						continue;
					}
					if(a[i]<2ll*a[k]) break;
					for(int l=0;l<=j-i-1;l++) ans=(ans-CC(j-i-1,l)*calc(p+cnt,m-2-l)%mod*ksm(2,n-k)%mod)%mod;
					cnt++;
				}
			}
		}
		for(int j=1;j<=n;j++){
			int p=0,cnt=0;
			for(int i=1;i<j;i++){
				if(a[i]>=2ll*a[j]){
					p=max(p,i);
					continue;
				}
				if(a[i]==a[j]) break;
				int nn=0;
				for(int k=0;k<=j-i-1;k++) nn=(nn+CC(j-i-1,k)*(calc(p+cnt,m-2-k))%mod)%mod;
				ans=(ans-nn)%mod;
				cnt++;
			}
		}
		cout<<(ans+mod)%mod<<'\n';
	}
	return 0;
}
/*
0 1
3 2
1 3 5


0 1
5 5
483903342 335678433 251607302 241951671 241951671 

0 1
5 2
314776864 314776864 569094884 254318020 284547442

*/
