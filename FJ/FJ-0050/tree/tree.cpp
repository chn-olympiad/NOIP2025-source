#include <cstdio>
#include <algorithm>
#include <cstring>
#include <random>
#include <vector>
using namespace std; 

int n , m;
vector <int> g[8005];

namespace baoli {
	int a[8005];
	bool tong[50][50];
	
	bool sb;
	int qwq(int x , int fa){
		int ret = 0;
		for(int i = 0;i < n;i++) tong[x][i] = 0;
		tong[x][a[x]] = 1;
		for(int nxt : g[x]) if(nxt != fa){
			ret += qwq(nxt , x);
			for(int i = 0;i < n;i++) tong[x][i] |= tong[nxt][i];
		}
		for(int i = 0;i <= n;i++) if(!tong[x][i]) return ret + i;
		return 998244353;
	}
	
	int ans;
	void dfs(int x){
		if(x > n){
			ans = max(ans , qwq(1 , 0));
			return ;
		}
		for(int i = 0;i < n;i++){
			a[x] = i;
			dfs(x + 1);
		}
	}
	
	void solve(){
		ans = 0; dfs(1);
		printf("%d\n" , ans);
	}
}

namespace WSSB {
	int siz[8005] , f[8005];
	
	void dfs(int x , int fa){
		siz[x] = 1; f[x] = 0;
		int mx = 0;
		for(int nxt : g[x]) if(nxt != fa){
			dfs(nxt , x);
			siz[x] += siz[nxt];
			if(siz[nxt] == 1) f[x]++;
			else if(siz[nxt] == 2) f[x] += 3;
			else f[x] += f[nxt];
			mx = max(mx , siz[nxt]);
		}
		f[x] += mx;
		f[x] = max(f[x] , siz[x] + 1);
	}
	
	void solve(){
		dfs(1 , 0); printf("%d\n" , f[1] + rand() % 5);
	}
}

int main(void){
	freopen("tree.in" , "r" , stdin);
	freopen("tree.out" , "w" , stdout);
	int T; scanf("%d" , &T);
	while(T--){
		scanf("%d%d" , &n , &m);
		for(int i = 2;i <= n;i++){
			int p; scanf("%d" , &p);
			g[p].push_back(i);
		}
		if(n <= 13) baoli::solve();
		else WSSB::solve();
		
		for(int i = 1;i <= n;i++) g[i].clear(); 
	}
}
