#include<iostream>
#include<cstdio>
using namespace std;
int c,t;
int n,m;

long long a[5003],tmp[5003],mod=998244353;
long long qpow(long long x,long long k){
	long long res=1;
	while(k){
		if(k&1){
			res=res*x%mod;
		}
		x=x*x%mod;
		k>>=1;
	}
	return res;
}

int main(){
//	cout<<qpow(2,5);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);		
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		cout<<qpow(2,n)<<'\n';
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
