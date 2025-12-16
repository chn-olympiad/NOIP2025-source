#include<vector>
#include<iostream>
using namespace std;
const long long mod=998244353,N=5010;
long long a[N],w[N],n,m;
long long qpow(long long a,long long b){
	long long ans=1;
	while(b){
		if(b&1){
			ans*=a;
			ans%=mod;
		}
		a=a*a;
		a%=mod;
		b>>=1;
	}
	return ans%mod;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1; i<=n; i++){
			cin>>a[i];
		}
		cout<<qpow(2,n)<<endl;
	}
	return 0;
}
