#include<bits/stdc++.h>
using namespace std;
long long n,m;
long long yu[100005];
long long op[100005];
bool cmp(long long x,long long y){
	return x<y;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;++i){
		long long  x , y;
		scanf("%lld%lld",&x,&y);
		yu[i] = x + y;
		op[i] = x;
	}
	sort(yu + 1,yu + 1 + n,cmp);
	sort(op + 1,op + 1 + n,cmp);
	long long ans = 0;
	long long ui = 0;
	ui = ( m / yu[ 1 ] ) * 2 ;
	m = m % yu[ 1 ] ;
	ans = max( ans , ui );
	for(int i=1;i<=n;++i){
		if( m < op[ i ] ){
			m += yu[ 1 ];
			ui -= 2 ;
			if(m < op[ i ])
				break;
		}
		m -= op[ i ];
		++ui;
		ans = max( ans , ui );
	}
	cout<<ans;
	return 0;
}
