#include <bits/stdc++.h>
using namespace std;
long long t , n , m , a[8800] , s[8800] , d[8800] , f[8800] ;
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
int main(){
	freopen("tree.in","r",stdin) ;
	freopen("tree.out","w",stdout) ;
	t = read() ;
	for(long long i = 1 ; i <= t ; i++){
		n = read() ; m = read() ;long long ans = 0 ;
		memset(s,0,sizeof s) ;
		memset(d,0,sizeof d) ;
		memset(f,1,sizeof f) ;
		queue<long long> q ;
		for(long long j = 2 ; j <= n ; j++){
			a[j] = read() ;
			s[a[j]]++ ;
		}
		if(m==1){
			cout << n+1 << endl ;
			continue ;
		}
		a[1] = 0 ;
		for(long long i = 1 ; i <= n ; i++){
			if(s[i]==0)q.push(i) ;
		}
		while(q.size()){
			if(a[q.front()]==0){
				q.pop() ;
			}
			d[a[q.front()]] = d[q.front()]+1 ;
			q.push(a[q.front()]) ;
			q.pop() ;
		}
		for(long long i = 1 ; i <= n ; i++){
			if(s[i]==0)q.push(i) ;
		}
		while(q.size()){
			if(f[q.front()]){
				f[q.front()] = 0 ;
				ans+=d[q.front()] ;
				ans++ ;
			}
			q.pop() ;
		}
		cout << ans << endl ;
	}
	return 0 ;
}
