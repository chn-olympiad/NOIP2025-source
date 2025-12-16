#include <bits/stdc++.h>
using namespace std;
const int N = 8005;
int n,m;
vector<int> e[N];
int fa[N];
int deg[N];
int val[N];//表示在其子树内低于val[i]的数都被填满 
int cal[N];//表示最终贡献 
int dfs(int st,int fa){
	if(e[st].size() == 0){
		val[st] = 0;
		cal[st] = 1;
		return 0;
	}
	int maxv = -1,maxn = 0;
	for(auto it:e[st]){
		if(it == fa) continue;
		dfs(it,st);
		maxv = max(maxv,val[it]);
		if(maxv == val[it]){
			maxn = it;
		}
		cal[st] += cal[it];
	}
	val[st] = maxv + (e[st].size());
	int tmp = maxv;
	for(int i = 0;i < e[st].size();i++){
		if(e[st][i] == maxn) continue;
		if(val[e[st][i]] <= maxv){
			cal[st] -= (val[e[st][i]] + 1);
			val[e[st][i]] = ++maxv;
		}
	}
	cal[st] += val[st] + 1;
	
}
int query(){
	cin >> n >> m;
	fa[1] = 0;
	for(int i = 1;i < n;i++){
		cin >> fa[i + 1];
		deg[fa[i + 1]]++;
		e[fa[i + 1]].push_back(i + 1);
	}
	dfs(1,0);
//	for(int i = 1;i <= n;i++){
//		cout << val[i] << ' ';
//	}
	return cal[1];
	
}

void init(){
//	memset(fa,0,sizeof(fa));
//	memset(val,0,sizeof(val));
//	memset(cal,0,sizeof(cal));
//	memset(deg,0,sizeof(deg));
	for(int i = 1;i < N;i++){
		e[i].clear();
		fa[i] =0;
		deg[i] = 0;
		val[i] = 0;
		cal[i] = 0;
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	cin >> T;
	while(T--){
		init();
		cout << query() << endl;
	}
	return 0;
}
