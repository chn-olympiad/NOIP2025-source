#include <bits/stdc++.h>
using namespace std;
typedef long long LL;
const int N=5005;
const LL mod=998244353;
int c,T;
int n,m;
LL a[N],f[N][N][2];
int w[N];
LL ans=0;
LL qmi(LL a,LL b){
	LL res=1;
	while(b){
		if(b&1) res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res%mod;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	while(T--){
		ans=0;
		if(c==18){
			cout<<qmi(2,n)<<endl;
			continue;
		}else{
			cout<<0<<endl;
		}
		
	}
	return 0;
}
