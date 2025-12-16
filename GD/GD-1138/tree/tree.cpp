#include<bits/stdc++.h>
using namespace std;
int T , n , m , ans;
unordered_map<int , int> mp;
vector<int> vec[8005];
vector<int> po[8005];
int p[8005] , a[8005] , mex[8005];
void dfs2(int x , int fa){
	po[x].push_back(a[x]);
	for(auto i : vec[x]){
		if(i == fa) continue;
		dfs2(i , x);
		for(auto j : po[i]) po[x].push_back(j);
	}
	mp.clear();
	for(auto i : po[x]) mp[i] = 1;
	for(int i = 0 ; ; i++){
		if(mp[i] == 0){
			mex[x] = i;
			break;
		}
	}
}
void dfs(int x){
	if(x > n){
		for(int i = 0 ; i <= n ; i++){
			mex[i] = 0;
			po[i].clear();
		}
		dfs2(1 , 0);
		int sum = 0;
		for(int i = 0 ; i <= n ; i++) sum += mex[i];
		ans = max(ans , sum);
		return ;
	}
	for(int i = 0 ; i <= 7 ; i++){
		a[x] = i;
		dfs(x + 1);
	}
}
int main(){
	freopen("tree.in" , "r" , stdin);
	freopen("tree.out" , "w" , stdout);
	ios::sync_with_stdio(false);
	cin.tie(0) , cout.tie(0);
	cin >> T;
	while(T--){
		for(int i = 0 ; i <= n ; i++) vec[i].clear();
		cin >> n >> m;
		for(int i = 2 ; i <= n ; i++){
			cin >> p[i];
			vec[i].push_back(p[i]);
			vec[p[i]].push_back(i);
		} 
		dfs(1);
		cout << ans << "\n";
	}
	return 0;
} 
