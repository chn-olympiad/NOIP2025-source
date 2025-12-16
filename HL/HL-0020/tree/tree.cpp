#include <bits/stdc++.h>
using namespace std;
const int N = 1e4 + 10;
int deep[N], son[N], maxs[N], maxp[N];
int maxx[N];
int add[N];
int ans[N];

int head[N], to[N << 1], nxt[N << 1];
int top = 0;

void add_(int u, int v){
	top++;
	to[top] = v;
	nxt[top] = head[u];
	head[u] = top;
}

void dfs(int x, int fa){
	deep[x] = deep[fa] + 1;
	son[x] = 1;
	for (int i = head[x]; i; i = nxt[i]){
		if (to[i] == fa) continue;
		dfs(to[i], x);
		son[x] += son[to[i]];
		if (son[to[i]] > maxs[x]){
			maxs[x] = son[to[i]];
			maxp[x] = to[i];
		}
	}
}

void calc(int x, int fa){
//	cout << "at " << x << endl;
	ans[x] = 0;
	add[x] = 0;
	maxx[x] = 0;
	int base_max = -1;
	bool have_keep = 0;
	bool is_leaf = 1;
	for (int i = head[x]; i; i = nxt[i]){
		if (to[i] == fa) continue;
		calc(to[i], x);
//		if (to[i] == maxp[x]){
//			maxx[x] += maxx[to[i]];
//			ans[x] += 
//		}
//		int di = (son[to[i]] + 1) * son[yo[i]] / 2;//deep_influence
		int di = ans[to[i]];//deep_influence
//		int ui = son[to[i]] * deep[x];//up_influence
		int ui = (maxx[to[i]] + 1) * deep[x];
		if (ui >= di){
//			cout << "turn son " << to[i] << " into up_modle" << endl;
			ans[to[i]] = 0;
			maxx[x] += son[to[i]];
		}
		else{
//			cout << "keep son " << to[i] << " orignial val" << endl;
			base_max = max(base_max, maxx[to[i]]);
			ans[x] += ans[to[i]];
			have_keep = 1;
		}
		add[x] = max(add[x], add[to[i]]);
		is_leaf = 0;
	}
	maxx[x] += base_max + 1;
//	ans[x] += maxx[x] + 1;
	add[x] += maxx[x] + 1;
	if (!have_keep) ans[x] += add[x];
	else ans[x] += maxx[x] + 1;
	if (is_leaf){
		ans[x] = 1;
		add[x] = 1;
	}
//	cout << "at : " << x << " " << maxx[x] << " " << ans[x] << " " << add[x] << endl;
}

int main(){
	
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	
	int T;
	cin >> T;
	while(T--){
		int n, m;
		cin >> n >> m;
		//clear clear clear clear clear
		for (int i = 1; i <= n; i++){
			deep[i] = 0;
			head[i] = 0;
			son[i] = 0;
			maxs[i] = 0;
			maxp[i] = 0;
			ans[i] = 0;
			maxx[i] = 0;
			add[i] = 0;
		}
		
		int in;
		for (int i = 2; i <= n; i++){
			cin >> in;
			add_(in, i);
			add_(i, in);
		}
		
//		for (int i = 1; i <= n; i++){
//			for (int j = head[i]; j; j = nxt[j]) cout << i << " " << to[j] << endl;
//		}
		
		dfs(1, 0);
		
		calc(1, 0);
		cout << ans[1] << endl;
	}
	return 0;
}