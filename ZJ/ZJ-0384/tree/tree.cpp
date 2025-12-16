#include <bits/stdc++.h>
using namespace std;

const int maxn = 8000;
int n,m,a[maxn+100],ans = -1;
vector<int> G[maxn+100];
int cnt[maxn+100],t,fa[maxn+100];

void dfs(int pre,int las){
	cnt[a[pre]]++;
	for(int i = 0;i < G[pre].size();i++){
		int to = G[pre][i];
		if(to == las) continue;
		dfs(to,pre);
	}
}

int calc(){
	int ret = 0;
	for(int i = 1;i <= n;i++){
		for(int j = 0;j < n;j++) cnt[j] = 0;
		dfs(i,fa[i]);
		for(int j = 0;j < n;j++){
			if(cnt[j] == 0){
				ret += j;
				//cout << j << " ";
				break;
			}
		}
	}
	return ret;
}

void dfs(int dep){
	//cout << dep << " ";
	if(dep == n){
		t = 0;
		//for(int i = 1;i <= n;i++) cout << a[i] << " ";
		//cout << '\n'; 
		for(int i = 0;i < n;i++) cnt[i] = 0;
		ans = max(ans,calc());
		return;
	}
	for(int i = 0;i < n;i++){
		a[dep+1] = i;
		dfs(dep+1);
	}
}

inline void Main(){
	for(int i = 1;i <= n;i++) G[i].clear();
	cin >> n >> m;
	for(int i = 2;i <= n;i++){
		int u; cin >> fa[i];
		G[fa[i]].push_back(i);
		G[i].push_back(fa[i]);
	}
	ans = -1;
	dfs(0);
	//a[1] = 3,a[2] = 2,a[3] = 0,a[4] = 0,a[5] = 1;
	//cout << calc() << '\n';
	cout << ans << '\n';
	return;
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int t; cin >> t;
	while(t--) Main();
	return 0;
}
