#include<bits/stdc++.h>
using namespace std;

#define int long long
const int MAX = 500005;
const int MOD = 998244353;

vector<vector<int>> g;

vector<int> calc(vector<int>& st, int u, long long& ans){
	vector<int> tmp = {st[u-1]};
	for(int v:g[u]){
		for(int j:calc(st,v,ans)){
			tmp.push_back(j);
		}
	}
	int lst = 0;
	for(int i:tmp){
		if (i != lst+1) {
			ans += lst+1;
			return tmp;
		}else lst++;
	}return tmp;
}

long long dfs(int n, vector<int>& st){
	long long rtn = 0;
	if (st.size() == n){
		calc(st, 1, rtn);
		return rtn;
	}
	for(int i=0;i<=(n/2+2);i++){
		st.push_back(i);
		rtn = max(rtn,dfs(n,st));
		st.pop_back();
	}return rtn;
}

signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	
	int t;
	cin>>t;
	while(t--){
		int n,m;
		cin>>n>>m;
		g.assign(n+1, vector<int>(0));
		for(int i=2;i<=n;i++){
			int u;
			cin>>u;
			g[u].push_back(i);
		}
		vector<int> st;
		cout<<dfs(n,st)<<'\n';
	}
	
	return 0;
} 
