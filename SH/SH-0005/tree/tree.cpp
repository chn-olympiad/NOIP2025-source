#include<iostream>
#include<cstdio>
#include<algorithm>
#include<vector>
#include<cstring>
#define rep(i, a, b) for(int i = (a); i <= (b); i++)
#define per(i, a, b) for(int i = (a); i >= (b); i--)
using namespace std;
const int N = 4010, M = 60;
int n, m, dep[N], f1[N][M][M], f2[400][400][400], sz[N];
vector<int> e[N];

void dfs1(int x){
	sz[x] = 1;
	for(int &y : e[x]) dfs1(y), sz[x] += sz[y], dep[x] = max(dep[x], dep[y]);
	dep[x]++;
}

// int tot_cnt;
int dfs2(int x, int mx, int len){
	if(f1[x][mx][len]) return f1[x][mx][len];
	if(len+dep[x] <= mx) return mx * sz[x];
	// tot_cnt++;
	int sum = 0, ret = 0;
	for(int &y : e[x]) sum += dfs2(y, mx, 1);
	ret = sum;
	for(int &y : e[x]) if(len+dep[y] > mx)
		ret = max(ret, sum - dfs2(y, mx, 1) + dfs2(y, max(mx, len+1), len+1));
	ret += mx;
	f1[x][mx][len] = ret;
	return ret;
}
int dfs3(int x, int mx, int len){
	if(f2[x][mx][len]) return f2[x][mx][len];
	if(len+dep[x] <= mx) return mx * sz[x];
	// tot_cnt++;
	int sum = 0, ret = 0;
	for(int &y : e[x]) sum += dfs3(y, mx, 1);
	ret = sum;
	for(int &y : e[x]) if(len+dep[y] > mx)
		ret = max(ret, sum - dfs3(y, mx, 1) + dfs3(y, max(mx, len+1), len+1));
	ret += mx;
	f2[x][mx][len] = ret;
	return ret;
}

void solve(){
	// tot_cnt = 0;
	scanf("%d%d", &n, &m);
	if(m <= 50){
		rep(i, 1, n) e[i].clear();
		memset(f1, 0, sizeof(f1));
		rep(i, 2, n){
			int x; scanf("%d", &x); e[x].push_back(i);
		}
		dfs1(1);
		printf("%d\n", dfs2(1, 1, 1));
	}
	else{
		rep(i, 1, n) e[i].clear();
		memset(f2, 0, sizeof(f2));
		rep(i, 2, n){
			int x; scanf("%d", &x); e[x].push_back(i);
		}
		dfs1(1);
		printf("%d\n", dfs3(1, 1, 1));

	}
	// fprintf(stderr, "%d\n", tot_cnt);
}

int main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int T; scanf("%d", &T); while(T--) solve();
	return 0;
}
// g++ -std=c++14 -O2 -fsanitize=undefined -Wall -Wextra -Wno-unused-result tree.cpp -o tree && ./tree