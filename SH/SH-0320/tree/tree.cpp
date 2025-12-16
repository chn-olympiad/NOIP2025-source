#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define getchar_unlocked() getchar()
inline ll read(){
	ll x = 0 , f = 1; char c = getchar_unlocked();
	while(!isdigit(c)){ if(c == '-') f = -1; c = getchar_unlocked(); }
	while(isdigit(c)){ x = x * 10 + c - (1 << 4) - (1 << 5); c = getchar_unlocked(); }
	return x * f;
}
//maybe 8pts
ll T , n , m , p[8005] , val[114] , ans;
bool s[114][514];
bool find(int x , int y){
	if(x == y) return 1;
	if(x == 1) return 0;
	return find(p[x] , y);
}
void dfs(int t){
	if(t == n){
		ll kkk[114] = {} , nxt = 0 , aans = 0;
		for(int i = 1 ; i <= n ; i++){
			nxt = 0;
			for(int j = 1 ; j <= n ; j++){
				if(s[j][i]) kkk[nxt] = val[j] , nxt++;
			}
			bool flag = 1;
			for(int j = 0 ; j <= n && flag; j++){
				flag = 0;
				for(int k = 0 ; k < nxt ; k++){
					if(kkk[k] == j) flag = 1;
				}
				if(!flag){
					aans += j;
					break; 
				}
			}
		}
		
		ans = max(ans , aans);
		return;
	}
	for(int i = 0 ; i < n ; i++){
		val[t + 1] = i;
		dfs(t + 1);
	}
}
int main(){
	freopen("tree.in" , "r" , stdin);
	freopen("tree.out" , "w" , stdout);
	T = read();
	for(int I = 0 ; I < T ; I++){
		ans = 0;
		memset(s , 0 , sizeof(s));
		n = read() , m = read();
		for(int i = 2 ; i <= n ; i++) p[i] = read();
		for(int x = 1 ; x <= n ; x++){
			for(int y = 1 ; y <= n ; y++) if(find(x , y)) s[x][y] = 1; //x is sooooon of y
		}
		dfs(0);
		cout << ans << "\n";
	}
}
