#include<bits/stdc++.h>
using namespace std;
const int N = 105;
int T,n,m,ans,v[N];
vector<int>val[N];
vector<int>e[N];
int Tans;
void dfs2(int u,int fa){
	val[u].clear();
	val[u].push_back(v[u]);
	for(int v : e[u]){
		if(v == fa)continue;
		dfs2(v,u);
		for(int to : val[v]){
			val[u].push_back(to);
		}
	}
	int tans = 0;
	sort(val[u].begin(),val[u].end());
	int len = unique(val[u].begin(),val[u].end()) - val[u].begin();
	
	for(int i = 0;i < len;i ++){
		int now = val[u][i];
		if(now == tans){
			tans ++;
		}
		if(now > tans){
			break;
		}
	}
	Tans += tans;
}


void dfs1(int now){
	if(now == n + 1){
	   Tans = 0;
	   dfs2(1,0);
	   ans = max(ans,Tans);
	   return ;
	}
	for(int i = 0;i <= n;i ++){
		v[now] = i;
		dfs1(now + 1);
	}
}

int main(){
	freopen("tree.in","r",stdin);
  	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	
	cin >> T;
	while(T --){
		ans = INT_MIN;
		cin >> n >> m;
		for(int i = 2;i <= n;i ++){
			int pa;
			cin >> pa;
			e[pa].push_back(i);
			e[i].push_back(pa);
		}
		dfs1(1);
		
		cout << ans << "\n";
		
		for(int i = 1;i <= n;i ++){
			e[i].clear();
		}
	}
	
	
	return 0;
}
