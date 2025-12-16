#include <bits/stdc++.h>
using namespace std;
long long n , m , cnt , bout ;
struct Node{
	long long x1 , x2 , mid ;
}a[110000];
long long ans , b[110000];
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
bool cmp(Node a , Node b){
	if(a.mid==b.mid){
		return a.x1 < b.x1 ;
	}else{
		return a.mid < b.mid ;
	}
}
int main(){
	freopen("candy.in","r",stdin) ;
	freopen("candy.out","w",stdout) ;
	n = read() ; m = read() ;
	for(long long i = 1 ; i <= n ; i++){
		a[i].x1 = read() ;a[i].x2 = read() ;
		a[i].mid = a[i].x1+a[i].x2 ;
	}
	sort(a+1,a+n+1,cmp) ;
	long long k = max(a[1].x1,a[1].x2) ;
	for(long long i = 1 ; i <= n ; i++){
		if(a[i].x1 <= k){
			b[++cnt]=a[i].x1 ;
		}
	}
	sort(b+1,b+cnt+1) ;
	for(long long i = 1 ; i <= cnt ; i++){
		b[i]+=b[i-1] ;
	}
	for(long long i = 0 ; i <= cnt ; i++){
		long long sum = 0 , mf = m ;
		if(mf<b[i])break ;
		sum+=i ;
		mf-=b[i] ;
		sum+=(mf/a[1].mid)*2 ;
		ans = max(ans,sum) ; 
	}
	cout << ans ;
	return 0 ;
}
