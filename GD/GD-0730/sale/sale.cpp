

#include <bits/stdc++.h>
using namespace std ;
const long long mmod = 998244353 ;
const int N = 5000+10 ;
int aa[N] ; 

int main(){
	freopen("sale.in" , "r" , stdin) ; 
	freopen("sale.out" , "w" , stdout) ;  
	int c , t; 
	cin >> c >> t ;
	while(t--){
		memset(aa,0 , sizeof(aa)) ; 
		int n , m ; 
		cin >> n >>m ; 
		for(int i = 1 ; i <= n ; i++){
			cin>>aa[i] ; 
		}
		long long ans = 1;
		for(int i = 1; i <= n ; i++){
			ans = (ans*2)%mmod ; 
		}
//		cout <<m <<" "; 
		if(m==2){
//			cout <<"ggggg";
			sort(aa+1 , aa+1+n) ; 
			for(int i = 1 ; i <=n ; i++){
				int aans =0 ,bbns = 0 ; 
				double k = (aa[i]*1.0)/2.0 ;
//				cout <<k<<endl; 
				for(int j = 1 ; j <i ; j++){
					if(aa[j]<k)aans++ ;
					if(aa[j]>k)bbns++ ; 
				}
				for(int j = i+1 ; j<=n ; j++){
					if(aa[j]<k)aans++  ;
					if(aa[j]>k)bbns++ ;
				}
//				cout <<aans<<" "<<bbns<<endl;
				ans-=aans*bbns;
			}	
		}
		cout <<ans<<endl;
	}
	
	return 0 ;
}















