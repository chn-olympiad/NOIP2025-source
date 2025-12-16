#include <bits/stdc++.h>
using namespace std ;
const int N = 1e4+5 ; 
const int M = 1e5+5 ; 
long long ans ;  
struct ooooo{
	int aa;int bb ; 
}cand[M];
bool cmp(ooooo x,ooooo y ){
	if(x.aa>y.aa )return 0 ;
	if(x.aa==y.aa){
		if(x.bb>y.bb )return 0;
	}
	else return 1 ;
}
int aa[M] ;
int bb[M] ;  
int cc[M] ; 
int dd[M] ; 
bool ff[M] ; 
int main(){
//	priority_queue<pair<int,int>> dl ;
	freopen("candy.in" , "r" , stdin) ; 
	freopen("candy.out" , "w" , stdout) ; 
	ios::sync_with_stdio(false) ; 
	cin.tie(0) ; cout.tie(0) ; 
	memset(dd,0x3f, sizeof(dd)) ;  
	int kkk ; 
	long long n ; 
	long long money ; 
	cin >> n ;
	cin >> money ; 
	long long mmaxn = 1e10 ;
	long long mmin = 1e10 ; 
	for(int i = 1 ; i <= n ; i++){
		cin >> cand[i].aa  >> cand[i].bb   ; 
		long long temp = cand[i].aa + cand[i].bb  ; 
		aa[i] = cand[i].aa ; 
//		mmaxn = min(mmaxn , temp) ;
		if(mmaxn > temp ) {
			mmaxn = temp ; 
			kkk = i ;
		}
		else if(mmaxn == temp){
			if(cand[i].aa <cand[kkk].aa){
				mmaxn = temp ; 
				kkk = i ;
			}
		}
	}
	ff[kkk] = 1 ;
	int l = 1 , r = 2 ;
//	cout << cand[l].aa<<" " <<cand[r].aa ;
//cout <<mmaxn ; 
    sort(cand+1 , cand+1+n , cmp) ; 
	while(l<=n&&r<=n && cand[l].aa + cand[r].aa < mmaxn ){
		if(money - cand[l].aa - cand[r].aa <0 )break ; 
		if(l>n || r> n )break ; 
		ff[l] = 1;
		ff[r] = 1 ;
//		cout << cand[l].aa << " " <<l<<" "<< cand[r].aa<<" "<<r<<endl ;
		ans +=2 ; 
		money -=(cand[l].aa + cand[r].aa) ;
		cand[l].aa = cand[l].bb ; 
		cand[r].aa = cand[r].bb ; 
		while(ff[l])l++ ; 
		while(ff[r] || r<=l )r++ ; 
		
	}
	
	int k = money / mmaxn ; 
//	cout <<"***" <<k <<" ";
	long long extra_money = money - k*mmaxn ; 
	ans += k*2 ; 
//	cout << aa[1]
//	cout << aa[1] << endl;
	int g = 1 ;
//	sort(aa+1 , aa+1+n) ;
	sort(cand+1 , cand+1+n , cmp) ;  
	while(extra_money>=0){
		ans++ ;
		extra_money -= cand[g].aa ;
//		cout << aa[g] <<" " ;
		g++ ;  
	}
	cout <<ans-1 ;
	return 0 ;
}
