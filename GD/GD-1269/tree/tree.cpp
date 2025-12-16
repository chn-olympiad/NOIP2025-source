#include<bits/stdc++.h>
using namespace std;
const int N = 8e3 + 20;
int t;
int n,m;
int k;
vector<int> son[N];
int a[N];
vector<int> v[N];
int cnt = 0,ans = 0;
int f(int x){
	sort(v[x].begin(),v[x].end());
	int len3 = v[x].size();
	if(v[x][0] != 0) return 0;
	for(int i = 1;i < len3;i++){
		if(v[x][i] != v[x][i-1] + 1 && v[x][i] != v[x][i-1]) return v[x][i-1] + 1;
	}
	return v[x][len3 - 1] + 1;
}
void solve(int x){
	int len = son[x].size();
	v[x].push_back(a[x]);
	//cout << x << '\n';
	for(int i = 0;i < len;i++){
		solve(son[x][i]);
		int len2 = v[son[x][i]].size();
		for(int j = 0;j < len2;j++){
			v[x].push_back(v[son[x][i]][j]);
		}
	}
	
	cnt += f(x);
	return ;
}
void dfs(int x){
	if(x > n){
		
		
		for(int i = 1;i <= n;i++) v[i].clear();
		cnt = 0;
		solve(1);
		
		ans = max(ans,cnt);
	}else{
		for(int i = 0;i < n;i++){
			a[x] = i;
			dfs(x + 1);
		}
	}
	return ;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin >> t;
	while(t--){
		cin >> n >> m;
		for(int i = 1;i < n;i++){
			cin >> k;
			son[k].push_back(i + 1);
		}
		if(n <= 7){
			dfs(1);
			cout << ans << '\n';
		}
		for(int i = 1;i <= n;i++){
			son[i].clear();
			v[i].clear();
			ans = 0,cnt = 0;
		}
	}
	return 0;
}
