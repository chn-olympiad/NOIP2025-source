#include<bits/stdc++.h>
using namespace std;

int T, N, M;
int p[100005], dep[100005];
vector<int> E[100005];
int siz[100005];
long long ans = 0ll;

int val[100005];

void erg(int u){
	for (auto && v : E[u]){
		erg(v);
		siz[u] += siz[v];
	}
}

bool chk(int u, int x){
	if (val[u] == x) return true;
	bool res = false;
	for (auto && v : E[u]){
		res |= chk(v, x);
	}
	return res;
}

void operate(){
	long long cur = 0ll;
	for (int i = 1; i <= N; i ++){
		for (int j = 0; j <= N; j ++){
			if (!chk(i, j)){
				cur += j;
				break;
			}
		}
	}
	ans = max(ans, cur);
}

void dfs(int u){
	if (u == N + 1){
		operate();
		return;
	}
	for (int i = 0; i <= N; i ++){
		val[u] = i;
		dfs(u + 1);
	}
}

int main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	
	scanf("%d", &T);
	while (T --){
		scanf("%d %d", &N, &M);
		dep[0] = 0;
		for (int i = 1; i <= N; i ++){
			E[i].clear();
			siz[i] = 1;
		}
		for (int i = 2; i <= N; i ++){
			scanf("%d", &p[i]);
			dep[i] = dep[p[i]] + 1;
			E[p[i]].push_back(i);
		}
		erg(1);
		ans = 0ll;
		dfs(1);
		printf("%lld\n", ans);
	}

	return 0;
}
