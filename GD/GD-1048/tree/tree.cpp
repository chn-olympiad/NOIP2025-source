#include <bits/stdc++.h>
using namespace std;
#define N 14
int n, m, i, j, k, x, y, ans, f[N][1<<N], e[N];
vector <int> d[N];
int cal(int x){
	int s = 0;
	while(x&1) x >>= 1, s++;
	return s;
}
void dfs(int x){
	int j, k;
	f[x][0] = 0;
	for(int y : d[x]){
		dfs(y);
		for(j=(1<<n)-1; j>=0; j--){
			for(k=(1<<n)-1; k>=0; k--){
				f[x][j|k] = max(f[x][j|k], f[x][j]+f[y][k]);
			}
		}
	}
	for(j=(1<<n)-1; j>=0; j--){
		for(k=0; k<n; k++) f[x][j|1<<k] = max(f[x][j|1<<k], f[x][j]);
	}
	for(j=(1<<n)-1; j>=0; j--) f[x][j] += cal(j);
	for(j=(1<<n)-1; j>=0; j--) printf("%d ", f[x][j]);
	puts("");
}
void work(){
	memset(f, -9, sizeof(f));
	scanf("%d%d", &n, &m);
	for(y=2; y<=n; y++){
		scanf("%d", &x);
		d[x].push_back(y);
	}
	dfs(1);
	for(ans=j=0; j<1<<n; j++) ans = max(ans, f[1][j]);
	printf("%d\n", ans);
}
int main(){
	int T;
	scanf("%d", &T);
	while(T--) work();
	return 0;
}
