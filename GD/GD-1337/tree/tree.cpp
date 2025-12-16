#include <bits/stdc++.h>
using namespace std;
#define int long long
int T,n,m,dep[500006],fa[500006],cnt[500006],col[500006],a[500006],Ans;
bool vis[500006],visG[16];
vector<int> e[500006];
void dfsx(int u,int fa){
	visG[a[u]] = 1;
	for(int &v:e[u]){
		if(v == fa) continue;
		dfsx(v,u);
	}
}
void dfsd(int u,int fa){
	for(int &v:e[u]){
		if(v == fa) continue;
		dfsd(v,u);
		dep[v] = dep[u]+1;
	}
}
void dfs(int x){
	if(x == n+1){
		int ans = 0;
		for(int i = 1;i <= n; i++){
			memset(visG,0,sizeof(visG));
			dfsx(i,fa[i]);
			for(int j = 0;j < n; j++)
				if(!visG[j]){
					ans += j;
					break;
				}
		}
		Ans = max(Ans,ans);
		return ;
	}
	for(int i = 0;i < n; i++){
		a[x] = i;
		dfs(x+1);
	}
}
void solve(){
	Ans = 0;
	for(int i = 1;i <= n; i++)
		e[i].clear(),vis[i] = 0,col[i] = 0;
	cin >> n >> m;
	for(int i = 2;i <= n; i++){
		cin >> fa[i];
		e[i].push_back(fa[i]);
		e[fa[i]].push_back(i);
	}
	if(n <= 7){
		dfs(1);
		cout << Ans << endl;
	}
	else{
		int Ans = 0;
		for(int i = 1;i <= n; i++){
			int ans = 0,ansx = -1e18,ansdep = -1e18,ansid = 0; 
			for(int j = 1;j <= n; j++){
				if(vis[j]) continue;
				int v = j,o = 0,id = 0,Dep = 0;
				while(v){
					cnt[col[v]]++;
					if(cnt[col[v]] > o){
						o = cnt[col[v]];
						id = col[v];
						Dep = dep[v];
					}else if(cnt[col[v]] == o)
						id = min(id,cnt[col[v]]);
					v = fa[v];
				}
				v = j;
				while(v){
					cnt[col[v]]--;
					v = fa[v];
				}
				if((ansx == o&&dep[j] > ansdep)||ansx < o){
					ans = j;
					ansx = o;
					ansdep = dep[j];
					ansid = id;
				}
			}
//			cout << ans << " " << ansid << endl;
			vis[ans] = 1;
			while(ans){
				if(col[ans] == ansid){
					col[ans]++;
					Ans++;
				}
				ans = fa[ans];
			}
		}
		cout << Ans << endl;
	}
}
main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin >> T;
	while(T--)
		solve();
	return 0;
}
