#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 8005;
int n,m,t;
unordered_set<int> st;
int a[N],dep[N],deg[N];
vector<int> graph[N];
void dfs(int fa,int u,int lim){
	dep[u] = dep[fa] + 1;
	deg[u] = 1;
	for(auto j:graph[u]){
		dfs(u,j,lim);
		lim = max(lim,a[j]+1);
	}
	a[u] = lim;
	return;
}
void calc(int u){
	st.insert(a[u]);
	for(auto j:graph[u]){
		dfs(j);
	}
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("tree.in","r",stdin);//don't forget me!
	freopen("tree.out","w",stdout);//don't forget me!
	cin >> t;
	while(t--){
		cin >> n >> m;
		int ans = 0;
		for(int i = 2;i <= n;i++){
			int tmp;cin >> tmp;
			graph[tmp].push_back(i);
		}
		dfs(-1,1,0);
		for(int i = 1;i <= n;i++){
			st.clear();
			calc(i);
			for(int i = 0;i <= 2*n;i++){
				if(!st.count(i)){
					ans += i;
					break; 
				}
			}
		}
		cout << ans << '\n';
//		for(int i = 1;i <= n;i++) cout << a[i];
	}
	return 0;
}

