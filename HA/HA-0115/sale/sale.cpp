#include <iostream>
#include <cstring>
#define int long long
#define mod 998244353
using namespace std;
int read(){
	int n;
	scanf("%lld",&n);
	return n;
}

int power(int exp){
	int ans=1;
	int base=2;
	while(exp){
		if(exp&1){
			ans=ans*base%mod;
		}
		base=base*base%mod;
		exp>>=1;
	}
	return ans;
}



signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int a[5090];
	int c=read(),t=read();
	for(int T=1;T<=t;T++){
		int n=read(),m=read();
		memset(a,0,sizeof(int)*(n+3));
		for(int i=1;i<=n;i++){
			a[i]=read();
		}
		cout<<power(n)<<endl;
	}
} 
