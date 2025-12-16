#include<bits/stdc++.h>
#define ll long long
#define For(i, j, k) for(int i=j;i<=k;i++)
using namespace std;

const int N = 100;

int num[N], n, m;
int fa[N];
ll S[N], dp[N];
ll ans;
vector<int>e[N];


int find(int num){
	int i = 0;
	while(num & (1<<i))i++;
	return i;
}

void calc(int u){
	S[u] = (1<<num[u]);
	dp[u] = 0;
	for(auto v: e[u]){
		calc(v);
		dp[u] += dp[v];
		S[u] |= S[v];
	}
	dp[u] += find(S[u]);
}


void dfs(int u){
	if(u>=n+1){
		calc(1);
		ans = max(ans, dp[1]);
//		if(dp[1]!=12)return;
//		For(i, 1, n)cout << dp[i] << " ";
//		cout << "\n";
//		For(i, 1, n)cout << num[i] << "\n";
//		cout << "\n";
		return;
	}
	For(i, 0, n-1){
		num[u] = i;
		dfs(u+1);
	}
}


void solve(){
	cin >> n >> m;
	ans = 0;
	For(i, 1, n)e[i].clear();
	For(i, 2, n){
		cin >> fa[i];
		e[fa[i]].push_back(i);
	}
	dfs(1);
	cout << ans << "\n";
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int T;
	cin >> T;
	while(T--){
		solve();
	}
	return 0;
}
/*
AFOed
100 + 28 + 8 + 15
t2 放计数我谢谢你啊出题人
黄 ？ ？ ？
计数不论蓝还是紫我都做不出来啊
luogu id 950027 谢谢喵
高一退役实在是没办法了
呜
我一定会写回忆录的 
 
*/ 
