#include<bits/stdc++.h>
using namespace std;
#define int long long
#define N 100005

struct candy{
	int x , y , sum_xy ;
}cd[N];

int n , m , sum = 0 , minid , mindata = LLONG_MAX ;

bool cmp2(const candy &a , const candy &b){
	return a.x < b.x ;
}

signed main(){
	ios::sync_with_stdio(0) ;
	cin.tie(0) ;
	cout.tie(0) ;
	freopen("candy.in" , "r" , stdin) ;
	freopen("candy.out" , "w" , stdout) ;
	
	cin >> n >> m ;
	for(int i = 1 ; i <= n ; i++){
		cin >> cd[i].x >> cd[i].y ;
		cd[i].sum_xy = cd[i].x + cd[i].y ;
		if(mindata > cd[i].sum_xy){
			mindata = cd[i].sum_xy ;
			minid = i ;
		}
	}
	
	int flag = cd[minid].sum_xy , sumdata = 0 ;
	
	sort(cd+1 , cd+1+n , cmp2) ;
	
	int len = 0 ;
	
	for(int i = 1 ; i <= n ; i++){
		if(cd[i].x + cd[i+1].x <= flag){
			sumdata += cd[i].x ;
			len++ ;
			continue ;
		}
		break ;
	}
	
	m -= sumdata ;
	sum += len ;
	sum += m/flag*2 ;
	m = m % flag ;
	if(m >= cd[len+1].x) sum++ ;
	
	cout << sum ;
	return 0 ;
} 
