#include<bits/stdc++.h>
using namespace std;
const int N=1e4+10,mod=998244353;
long long quick_pow(long long x,int k=mod-2){
	long long res=1;
	while(k){
		if(k&1)
			res=res*x%mod;
		x=x*x%mod;
		k>>=1;
	}
	return res;
}
long long fac[N],inv[N],pow2[N];
long long c(int n,int m){
	if(n<0||m<0||m>n)
		return 0;
	return fac[n]*inv[m]%mod*inv[n-m]%mod;
}
void init(){
	fac[0]=inv[0]=pow2[0]=1;
	for(int i=1;i<N;i++){
		fac[i]=fac[i-1]*i%mod;
		inv[i]=quick_pow(fac[i]);
		pow2[i]=pow2[i-1]*2%mod;
	}
}
int C,t,n,m,a[N];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	init();
	cin>>C>>t;
	while(t--){
		long long res=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		sort(a+1,a+1+n,greater<int>());
//		for(int i=1;i<=n;i++)
//			cout<<a[i]<<" ";
//		cout<<endl;
		for(int i=1;i<=n;i++){
			int num=m-(i-1);
			int p=n+1;
			for(int j=i+1;j<=n;j++){
				if(a[j]*2<=a[i])
					break;
				if(a[j]==a[i])
					continue;
				while(p>1&&a[p-1]+a[j]<a[i])
					p--;
//				cout<<i<<" "<<j<<" "<<p<<" "<<c(j-2,num-2)*pow2[n-p+1]%mod<<endl;
				(res+=c(j-2,num-2)*pow2[n-p+1])%=mod;
			}
		}
		cout<<((pow2[n]-res)%mod+mod)%mod<<'\n';
	}
	return 0;
}
