#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
const int N = 365;
int v[N], head[N], nxt[N], s[N], tot = 0;
ll val[N], tval[N];

void dfs(int p){
	ll sdep = 0;
	int idx = 0;
	for (int i = head[p]; i; i = nxt[i]){
		dfs(v[i]);
		if (val[p] < val[v[i]]){
			idx = v[i];
			val[p] = val[v[i]];
		}
		sdep += s[v[i]] + 1;
	}
	s[p] = sdep;
	if (p == 1){
		cout << idx << endl;
	}
	val[p] += sdep - s[idx] + 1;
	if (!head[p]) val[p] = 1;
	tval[p] = tval[idx] + val[p];
}

int main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int t;
	scanf("%d", &t);
	while(t--){
		int n, m;
		memset(v, 0, sizeof(v));
		memset(head, 0, sizeof(head));
		memset(nxt, 0, sizeof(nxt));
		memset(s, 0, sizeof(s));
		memset(val, 0, sizeof(val));
		memset(tval, 0, sizeof(tval));
		scanf("%d %d", &n, &m);
		for (int i = 2; i <= n; ++i){
			int a;
			scanf("%d", &a);
			v[++tot] = i, nxt[tot] = head[a], head[a] = tot;
		}
		dfs(1);
		printf("%lld\n", tval[1]);
	}
	return 0;
}
