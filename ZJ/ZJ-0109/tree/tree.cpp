#include<bits/stdc++.h>
using namespace std;
const int N = 8005;
int T,n,m;
int v[N],p[N];
vector<int> st[N];
int ans = 0;
int mex(vector<int> vec){
	sort(vec.begin(),vec.end());
	int lst = -1;
	for(auto x : vec){
		if(x != lst && x != lst + 1){
			return lst + 1;
		}
		lst = x;
	}
	return lst + 1;
}
void dfs(int step){
	if(step == n + 1){
		for(int i = n;i >= 1;i --){
			st[i] = {v[i]};
		}
		for(int i = n;i >= 1;i --){
			for(auto x : st[i]){
				st[p[i]].push_back(x);
			}
		}
		int res = 0;
		for(int i = 1;i <= n;i ++){
			res += mex(st[i]);
		}
		ans = max(ans,res);
		return;
	}
	for(int i = 0;i <= n;i ++){
		v[step] = i;
		dfs(step + 1);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin >> T;
	while(T --){
		ans = 0;
		cin >> n >> m;
		for(int i = 2;i <= n;i ++){
			cin >> p[i];
		}
		dfs(1);
		cout << ans << endl;
	}
	return 0;
}
/*

*/
