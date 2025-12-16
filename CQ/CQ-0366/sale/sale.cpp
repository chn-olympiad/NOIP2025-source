#include <bits/stdc++.h>
using namespace std;
const long long mod=998244353;
long long ccc,t,n,m,a[5005],f[5005],h[5005],zym,p;
bool v;
long long power(long long o,long long u){
	long long p_x=1;
	while(u>=1){
		if((u&1)==1){
			p_x=(p_x*o)%mod;
		}
		o=(o*o)%mod;
		u>>=1;
	}
	return p_x;
}
long long C(long long o,long long u){
	return ((f[o]*h[u])%mod*h[o-u])%mod;
}
bool cmp(long long a,long long b){
	return a>b;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	*cin.tie(nullptr)<<fixed<<setprecision(20);
	cout.tie(nullptr)->ios_base::sync_with_stdio(false);
	cin>>ccc>>t;
	f[0]=1;
	for(int i=1;i<=5000;i++){
		f[i]=(f[i-1]*i)%mod;
	}
	h[5000]=power(f[5000],mod-2);
	for(int i=5000-1;i>=0;i--){
		h[i]=(h[i+1]*(i+1))%mod;
	}
//	cout<<C(3,0);
	while(t--){
		cin>>n>>m;
		v=true;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(i>=2){
				if(a[i]!=a[i-1]){
					v=false;
				}
			}
		}
		if(v==true){
			cout<<power(2,n);
			continue;
		}
		sort(a+1,a+1+n,cmp);
		zym=0;
		for(int i=1;i<=n;i++){
			for(int j=i+1;j<=n;j++){
				for(int k=j+1;k<=n;k++){
					if(a[k]<2*(a[i]+a[j])&&2*a[k]>2*(a[i]+a[j])){
						zym++;
						if(zym>=mod){
							zym--;
						}
					}
				}
			}
		}
		cout<<(power(2,n)-zym+mod)%mod;
	}
	return 0;
}
/*
6

*/
