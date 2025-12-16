#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

const int N = 30 + 5, M = 40 + 5;

int n, m;
int h[N], e[M], ne[M], idx;
ll ans;
bitset<N> b[N], a[N];

void add(int a, int b){
	e[idx] = b;
	ne[idx] = h[a];
	h[a] = idx++;
}

ll check(int u, int last){
	ll res = 0;
	for (int i = h[u]; i != -1; i = ne[i]){
		int j = e[i];
		if (j != last) res += check(j, u);
		b[u] |= b[j]; 
	}
	for (int i = 0; i <= n; i++){
		if (!b[u][i]){
			res += i;
			break;
		}
	}
	return res;
}

void dfs(int id){
	if (id == n + 1){
		for (int i = 1; i <= n; i++) a[i] = b[i];
		ll res = check(1, -1);
		ans = max(ans, res);
		for (int i = 1; i <= n; i++) b[i] = a[i];
		return ;
	}
	
	for (int i = 0; i < n; i++){
		b[id][i] = 1;
		dfs(id + 1);
		b[id][i] = 0;
	}
}

int main()
{
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	
	int T; cin >> T;
	while (T--){
		memset(h, -1, sizeof h);
		idx = 0;
		
		cin >> n >> m;
		for (int i = 2; i <= n; i++){
			int x; cin >> x;
			add(x, i);
		}
		
		ans = 0;
		dfs(1);
		
		cout << ans << '\n';
	}
	
	return 0;	
} 
