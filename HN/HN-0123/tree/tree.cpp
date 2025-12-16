#include<bits/stdc++.h>
using namespace std;
const int N = 8e3;

int T;

int n, m;
int fa[N + 1];

int d[N + 5];
int t[N + 5];
int ans;
int s[N + 5], l, r;
inline void work(){
	l = 1, r = 0;
	for(int i = 1; i <= n; ++ i){
		if(!d[i]){
			t[i] = 1;
			s[++ r] = i;
		}
	}
	while(l <= r){
		int k = s[l ++];
		-- d[fa[k]];
		t[fa[k]] = max(t[fa[k]], t[k] + 1);
		if(!d[fa[k]]) s[++ r] = fa[k];
	}
	for(int i = 1; i <= n; ++ i) ans += t[i];
}

inline void clear(){
	for(int i = 1; i <= n; ++ i) fa[i] = d[i] = t[i] = 0;
	ans = 0;
}

int main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);

	ios::sync_with_stdio(false);

	cin >> T;

	while(T --){
	cin >> n >> m;
	for(int i = 2; i <= n; ++ i){
		cin >> fa[i];
		++ d[fa[i]];
	}
	// if(T == 3) continue;
	work();
	cout << ans << '\n';
	clear();
	}

	return 0;
}