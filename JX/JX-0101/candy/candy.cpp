#include<bits/stdc++.h>
#define ll long long
using namespace std ;

const int N = 1e5 + 10 ;
ll n , m , ans = 0 , k , u ;
struct stu{
	ll a , b , c ;
}t[N] ;
bool cmp1(stu x , stu y){
	return x.c < y.c ;
}
bool cmp2(stu x , stu y){
	return x.a < y.a ;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i = 0 ; i < n ; i++){
		scanf("%lld%lld",&t[i].a , &t[i].b);
		t[i].c = t[i].a + t[i].b ;
	}
	sort(t , t + n , cmp1) ;
	/*
	for(int i = 0 ; i < n ; i++){
		cout << t[i].a << " " << t[i].b << " " << t[i].c << endl; 
	}
	*/
	
	for(int i = 0 ; i < n ; i++){
		while(m >= t[i].c) ans += 2 , m -= t[i].c ;
		if(m == 0) break ;
	}
	
	/*
	cout << "---------" << endl ;
	sort(t , t + n , cmp2) ;
	for(int i = 0 ; i < n ; i++){
		cout << t[i].a << " " << t[i].b << " " << t[i].c << endl; 
	}
	*/
	
	if(m != 0){
		for(int i = 0 ; i < n ; i++){
			sort(t , t + n , cmp2) ;
			if(m >= t[0].a){
				ans++ ;
				m -= t[0].a;
				swap(t[0].a , t[0].b) ;
			}
		}
	}
	printf("%lld",ans);
	return 0;
}
