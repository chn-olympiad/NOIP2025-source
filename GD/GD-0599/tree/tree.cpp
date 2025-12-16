#include <bits/stdc++.h>
#define int long long
#define lint long long
#define dint double
#define endl '\n' 
using namespace std;
const int N = 8e3+5;

struct edge{
	int ne,to;
}e[N<<1];
int cntE,pre[N];

int n,m;
int fa[N],dep[N];
int sz[N],wson[N];
int id,dfn[N],top[N];
int down[N],cnt[N];
int dp[N],akakal[N];
int kanlla[N];

inline void add(int x,int y){
	e[++cntE] = (edge){pre[x],y};
	pre[x] = cntE;
}

inline void dfs1(int x){
	dep[x] = dep[fa[x]] + 1;
	
	sz[x] = 1;
	for(int i = pre[x]; i; i=e[i].ne){
		int y = e[i].to;
		dfs1(y);
		sz[x] += sz[y];
		if(sz[y] > sz[wson[x]])
			wson[x] = y;
	}
}

inline void dfs2(int x,int TOP){
	dfn[x] = ++id;
	top[x] = TOP;
	
	if(wson[x]) dfs2(wson[x],TOP);
	else {
		down[x] = 1;
		cnt[x] = 1;
		return;
	}
	for(int i = pre[x]; i; i=e[i].ne){
		int y = e[i].to;
		if(y != wson[x]) dfs2(y,y);
		down[x] = max(down[x],down[y]);
		cnt[x] += cnt[y];
	}
	down[x]++;
	cnt[x] += down[x];
}

inline void dfs3(int x){
	if(!wson[x]){
		dp[x] = 1;
		akakal[x] = 0;
		return;
	}
	for(int i = pre[x]; i; i=e[i].ne){
		int y = e[i].to;
		dfs3(y);
		if(akakal[y] >= akakal[kanlla[x]]){
			kanlla[x] = y;
		}
	}
	
	akakal[x] = akakal[kanlla[x]] + 1;
	dp[x] = dp[kanlla[x]] + akakal[x]+1;
	for(int i = pre[x]; i; i=e[i].ne){
		int y = e[i].to;
		if(y != kanlla[x]){
			if(dep[x]*sz[y] < dp[y])
				dp[x] += dp[y];
			else{
//				cout << x << "," << y << " ";
				dp[x] += sz[y];
				akakal[x] += sz[y];
			}
		}
	}
}

signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout); 

	int T;
	cin >> T;
	while(T--){
		memset(dp,0,sizeof(dp));
		memset(wson,0,sizeof(wson));
		memset(pre,0,sizeof(pre));
		memset(kanlla,0,sizeof(kanlla));
		id = cntE = 0;
		
		cin >> n >> m;
		for(int i = 2; i <= n; i++){
			cin >> fa[i];
			add(fa[i],i);
		}
		
		dfs1(1);
		dfs2(1,1);
		dfs3(1);
//		for(int i = 1; i <= n; i++)
//			cout << kanlla[i] << " ";
//		cout << endl;
//		for(int i = 1; i <= n; i++)
//			cout << akakal[i] << " ";
//		cout << endl;
//		for(int i = 1; i <= n; i++)
//			cout << dp[i] << " ";
//		cout << endl;
		cout << dp[1] << endl;
	}
	return 0;
} 
