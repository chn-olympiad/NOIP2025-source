#include<bits/stdc++.h>
#define ll long long

using namespace std;
const ll N = 8005;

ll deep[N],son[N],son1[N],t,n,m,ans;
bool leaf[N];
vector<ll> G[N];

void dfs(int u,int fa){
//	ll tot = 0;
	for(ll i = 0; i < (ll)G[u].size(); i++){
		int v = G[u][i];
		if(v == fa) continue;
		deep[v] = deep[u] + 1;
		if(G[v].size() == 1){
			leaf[v] = 1;
		}
		dfs(v,u);

//		cout << u << " " << v << " " << son[u] << ' ' << son[v] << "\n";
	}
	return ;
}

void dfs2(ll u,ll fa){
	for(ll i = 0; i < (ll)G[u].size(); i++){
		int v = G[u][i];
		if(deep[v] > deep[u])  continue;
//		cout << u << "-->" << v << "\n";
		son[v]++;
		dfs2(v,u);
	}
	return ;
}

void dfs3(int u,int fa){
	ans += (son[u] + 1);
	ll out = 0,tt = 0;
	for(int i = 0; i < (ll)G[u].size(); i++){
		int v = G[u][i];
		if(v == fa) continue;
		if(son[v] > out){
			out = son[v];
			tt = v;
		}
	}
	if(tt != 0) dfs3(tt,u);
}

void dfs4(int u,int fa){
	ll tot = 0;
	for(ll i = 0; i < (ll)G[u].size(); i++){
		int v = G[u][i];
		if(v == fa) continue;
		if(G[v].size() == 1){
			son1[v] = tot++;
			leaf[v] = 1;
		}
		dfs4(v,u);

		son1[u] = max(son1[u],son1[v]+ 1) ;
//		cout << u << " " << v << " " << son[u] << ' ' << son[v] << "\n";
	}
	return ;
}


int main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin >> t;
	while(t--){
		cin >> n >> m;
		for(int i = 1; i <= n; i++) G[i].clear();
		ans = 0;
		for(int i = 1; i <= n; i++) {
			son[i] = leaf[i] = 0;
			son1[i] = 0;
		}
		for(int i = 2; i <= n; i++){
			int p;
			cin >> p;
			G[p].push_back(i);
			G[i].push_back(p);
		}
		dfs(1,0);
//		for(int i = 1; i <= n; i++) cout << son[i] << ' ';
//		cout << "\n";
//		for(int i = 1; i <= n; i++) cout << leaf[i] << ' ' ;
//		cout << "\n";
		for(int i = 2; i <= n; i++){
			dfs2(i,0);
		}
		dfs3(1,0);
		dfs4(1,0);
		ll cnt = 0;
		for(int i = 1; i <= n; i++){
			if(leaf[i]) cnt += son1[i] == 0 ? 1 : 0;
			else cnt += (son1[i] + 1);
		}
		cout << max(cnt + 1,ans + 1) << "\n";
	}
	return 0;
}
/*
2
5 2
1 1 2 2 
7 2
1 1 2 2 2 3
*/

