#include<bits/stdc++.h>
using namespace std ;
const int N = 8010 ;
int pa[N] , a[N] , t , n , m , ans , tu[N][N] , k , xd[N] ; 
bool yz[N] ;
int dfs(int k){
	int res = -1 ;
	for(int i = 1 ; i <= n ; i++){
		if(tu[k][i] == 1) res = max(res , dfs(i)) , xd[k]++ ;
	}
	if(xd[pa[k]] >= 1){
		bool u = 0 ;
		for(int i = 1 ; i <= n ; i++){
			if(i != k && tu[i][pa[k]] == 2 && a[i] == 0) u = 1 ;
		}
		if(yz[k] == 1 && u == 1) res += xd[pa[k]] ;
	}
	return a[k] = res + 1 ;
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while(t--){
		scanf("%d%d",&n,&m);
		memset(a , 0 , sizeof(a)) ;
		memset(tu , 0 , sizeof(tu)) ;
		memset(xd , 0 , sizeof(xd)) ;
		memset(yz , 0 , sizeof(yz)) ;
		ans = 0 ;
		for(int i = 2 ; i <= n ; i++) scanf("%d",&pa[i]);
		for(int i = 1 ; i <= n ; i++){
			int cy = 0 ; 
			for(int j = 1 ; j <= n ; j++){
				if(pa[j] == i) tu[i][j] = 1 , tu[j][pa[j]] = 2 ;
				if(tu[i][j] == 1) cy++ ;
			}
			if(cy == 0) yz[i] = 1 ;
		}
		dfs(1) ;
		for(int i = 1 ; i <= n ; i++){
			if(yz[i]){if(a[i] == 0) ans += 1;} 
			else ans += a[i] + 1 ;
		}
		printf("%d\n",ans);
	}
	return 0;
}
