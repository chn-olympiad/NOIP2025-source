#include<bits/stdc++.h>
using namespace std;
const int MOD=998244353;
int n,m;
int c,t;
int qpow(int a,int b,int p){
	int res=1,base=a;
	while(b>0){
		if(b&1){
			res*=base%p;
		}
		base=base*base%p;
		b>>=1;
	}
	return res%MOD;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		int sum=qpow(2,n,MOD);
		cout<<sum;
	}



return 0;
}
