#include <bits/stdc++.h>
using namespace std;
long long n , m , c , t , mod1 = 998244353 , a[55000] , k[55000] ;
long long read(){
	long long x = 0 ;
	char c = getchar() ;
	while(c>'9' || c<'0')c = getchar() ;
	while(c>='0' && c<='9'){
		x = x*10+c-'0' ;
		c = getchar() ;
	}
	return x ;
}
bool cmp(long long a , long long b){
	return a<b ;
}
int main(){
	freopen("sale.in","r",stdin) ;
	freopen("sale.out","w",stdout) ;
	c = read() ; t = read() ;
	k[0] = 1 ;
	for(long long i = 1 ; i <= 5500 ; i++){
		k[i] = (k[i-1]*2)%mod1 ;
	}
	for(long long i = 1 ; i <= t ; i++){
		n = read() ; m = read() ;
		long long ans = 0 ;
		for(long long j = 1 ; j <= n ; j++)a[j] = read() ;
		if(m==2){
			sort(a+1,a+n+1,cmp) ;
			ans+=k[n-1] ;
			for(long long o = n-1 ; o >= 1 ; o--){
				if(2*a[o] <= a[n]){
					ans = (ans+k[o])%mod1 ;
					break ;
				}else{
					long long r = upper_bound(a+1,a+o,a[n]-a[o])-a ;
				//	if(a[r]+a[o] < a[n])continue ;
					ans+=(k[o-r]-1)*k[r-1] ; ans%=mod1 ;
				}
			}
		}
		cout << ans << endl ;
	}
	return 0 ;
}
