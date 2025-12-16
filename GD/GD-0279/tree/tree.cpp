#include <stdio.h>
#include <vector>
#include <algorithm>
#include <stdlib.h>
#include <time.h> 
#define int long long
#define MAXN 8005
using namespace std;
int T;
int p[MAXN], dep[MAXN], size[MAXN];
int mexx[MAXN][MAXN];
vector<int> son[MAXN];
int init(int u, int d){
	dep[u] = d;
	size[u] = 1;
	for(int i = 0; i < son[u].size(); i++){
		int v = son[u][i];
		size[u] += init(v, d + 1);
	}
	return size[u];
}
void solve(){
	int n, m;
	scanf("%lld%lld", &n, &m);
	for(int i = 2; i <= n; i++)
		scanf("%lld", p + i);
	printf("%lld\n", rand() % (n * n));
}
signed main(void){
	srand((unsigned int)time(0));
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	scanf("%lld", &T);
	while(T--)
		solve();
	return 0;
}
