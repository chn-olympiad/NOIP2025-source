#include<bits/stdc++.h>
using namespace std ;
const int N = 5010 , MOD = 998244353 ; 
int c , T , n , m , ans ;
struct stu{
	int a , w , id ;
	double v ;
}t[N] ;
bool cmp(stu x , stu y){
	if(x.v == y.v){
		if(x.a == y.a) return x.id < y.id ;
		return x.a > y.a ;
	}
	return x.v > y.v ;
}
bool cmp1(stu x , stu y){
	return x.a > y.a ;
}

int solve1(){
	sort(t + 1 , t + 1 + n , cmp1) ;
	if((7 <= c && c <= 9) || c == 14 || c == 15){// m == 2
		int t1 = -1 , t2 = 0 , cnt2 = 0 ;
		for(int i = 1 ; i <= n ; i++){
			if(t[i].w == 2) t1 = max(t1 , t[i].a);
			if(t[i].w == 1 && cnt2 < 2) t2 += t[i].a , cnt2++ ; 
		}
		return max(t1 , t2) ;
	}
	int u = m , res = 0 ;
	for(int i = 1 ; i <= n ; i++){
		if(u > t[i].w){
			u -= t[i].w ;
			res += t[i].a ;
		}
	}
	return res ;
}
int solve2(){
	int res = 0 , u = m ; 
	for(int i = 1 ; i <= n ; i++)
		t[i].v = 1.0 * t[i].a / t[i].w ;
	sort(t + 1 , t + 1 + n , cmp) ;
	for(int i = 1 ; i <= n ; i++){
		if(u >= t[i].w){
			u -= t[i].w ;
			res += t[i].a ;
		}
	}
	return res ;
}

void dfs(int x){
	if(x == n + 1){
		if(solve1() == solve2()) ans++ ;
		return ;
	}
	t[x].w = 1 ;
	dfs(x + 1) ;

	t[x].w = 2 ;
	dfs(x + 1) ;
	return ;
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&T);
	while(T--){
		scanf("%d%d",&n,&m);
		for(int i = 1 ; i <= n ; i++){
			scanf("%d",&t[i].a);
			t[i].id = i ;
		}
		ans = 0 ;
		dfs(1) ;
		printf("%d\n",ans % MOD);
	}
	return 0;
}
