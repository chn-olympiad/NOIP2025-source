#include <bits/stdc++.h>
using namespace std ;
const int N = 4000+10 ;
int gen[N] ; 
int k[N] ; 
int main(){
	freopen("tree.in" , "r" , stdin) ; 
	freopen("tree.out" , "w" , stdout) ;  
	int t ; 
	cin >> t ; 
	while(t--){
		memset(gen,0,sizeof(gen)) ;
		memset(gen,0,sizeof(k)) ; 
		int f = 1 ; 
		int n , m ; 
		cin >> n >> m ;
		for(int i = 2 ; i <=n ; i++ ){
			int g; 
			cin >> g ;
			if(!gen[g])k[f++] = g ; 
			gen[g]++  ; 
		}
		int ans = 0 ;
		int mman =0; 
		int gg ;
		for(int i = 1 ; i < f ; i++){
			if(k[i] != 1){
				ans+=1+gen[k[i]] +1 ; 
				mman = max(mman , gen[k[i]]) ; 
//				cout << ans<<" " ; 
			}
		}
		gg = gen[1] ; 
//		cout <<f<<endl;
		ans += gg - f + 2 ;  
		cout <<ans+mman+2<<endl;
	}
	
	return 0 ;
}
