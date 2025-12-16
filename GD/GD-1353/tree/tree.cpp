//8pts
#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 8010;
int T, n, m;
vector<int> vt[N];
int in[N], out[N], num[N<<1], cnt;
void dfs1(int x){
	in[x] = ++cnt;
	num[cnt] = x;
	for(auto y:vt[x]){
		dfs1(y);
	}
	out[x] = ++cnt;
	num[cnt] = x;
	return ;
}
int a[N], ans[N], res;
bool vis[N];
void solve(){
	for(int i = 1; i <= n; ++i){
		for(int j = 0; j < n; ++j) vis[j] = 0;
		for(int j = in[i]; j < out[i]; ++j){
			vis[a[num[j]]] = 1;
		}
		for(int j = 0; j <= n; ++j){
			if(!vis[j]){
				ans[i] = j;
				break;
			}
		}
	}
	
	int sum = 0;
	for(int i = 1; i <= n; ++i) sum += ans[i];
	res = max(res, sum);
	return ;
}
void dfs(int k){
	if(k > n){
		solve();
		return ;
	}
	for(int i = 0; i < n; ++i){
		a[k] = i;
		dfs(k + 1);
	}
	return ;
}

int main(){
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin >> T;
	while(T--){
		cin >> n >> m;
		for(int i = 2; i <= n; ++i){
			int x; cin >> x;
			vt[x].push_back(i);
		}
		dfs1(1);
		dfs(1);
		cout << res << '\n';
	}
	
	return 0;
}
