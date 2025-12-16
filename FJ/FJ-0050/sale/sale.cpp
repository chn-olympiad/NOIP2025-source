#include <cstdio>
#include <algorithm>
#include <cstring>
using namespace std;
typedef long long ll; 

const int MOD = 998244353;
int n , m , a[5005];

namespace baoli{
	int t[5005];
	
	struct QWQ {
		int a , b , c , id;
	
		bool operator < (const QWQ x){
			if(a == x.a){
				if(c == x.c) return id < x.id;
				return c > x.c;
			}
			return a > x.a;
		}
	}chm[5005];
	
	ll dp[10005];
	bool judge(){
		for(int i = 1;i <= n;i++){
			chm[i].b = t[i]; chm[i].id = i;
			chm[i].c = a[i];
			if(t[i] == 2) chm[i].a = a[i];
			else chm[i].a = (a[i] << 1);
		}
		sort(chm + 1 , chm + 1 + n);
		ll ret = 0;
		for(int i = 1 , nw = m;i <= n;i++) if(chm[i].b <= nw){
			nw -= chm[i].b;
			ret += chm[i].c;
		} 
	
		for(int i = 0;i <= m;i++) dp[i] = 0;
		for(int i = 1;i <= n;i++) for(int j = m;j >= t[i];j--)
			dp[j] = max(dp[j] , dp[j - t[i]] + a[i]);
		return ret == dp[m];
	}
	
	void solve(){
		int ans = 0;
		for(int i = 0 , _ = (1 << n);i < _;i++){
			for(int j = 0;j < n;j++) t[j + 1] = (i >> j & 1)? 1 : 2;
			if(judge()){
//				for(int j = 1;j <= n;j++) printf("%d" , t[j]); putchar('\n');
				ans++;
			}
			
		}
		printf("%d\n" , ans);
	}
}

//namespace m2{
	//buhui
	
//}

//aeirhguerhgaiojsamdfcoiqhbiu

int main(void){
	freopen("sale.in" , "r" , stdin);
//	freopen("sale3.in" , "r" , stdin);
	freopen("sale.out" , "w" , stdout);
	int c , T; scanf("%d%d" , &c , &T);
	while(T--){
		scanf("%d%d" , &n , &m);
		for(int i = 1;i <= n;i++) scanf("%d" , &a[i]);
		sort(a + 1 , a + 1 + n , [](int x , int y){ return x > y; });
		
//		if(c){
//			continue;
//		}
		
		baoli::solve();
	}
}
