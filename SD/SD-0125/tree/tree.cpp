#include<bits/stdc++.h>
using namespace std;
#define int long long
const int one = 1;
int t,n,m,ans;
bool b [9][9];
vector<int>v[9];
int num[9];
int check(int x){
	int sum = 0;
	if(v[x].size()&&num[x]==0)
		return 0;
	for(auto i : v[x]){
		if(num[x] == num[i])
		return 0;
		sum += check(i);
		for(int j = 0;j < n;j ++)
			b[x][j]|=b[i][j];
	}
	b[x][num[x]]=1;
	for(int i = 0;i < n;i ++){
		if(!b[x][i]){
			sum += i;	
			break;
		}
	}
	return sum;
}
void dfs(int x){
	if(x == n){
		int p = check(1);
		ans = max(ans , p);
		memset(b , 0, sizeof b);
		return;
	}
	for(int i = 0;i < n; i ++){
		num[x + 1] = i;
		dfs(x + 1);
	}
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin >> t;
	while(t --){
		for(int i = 1;i <= n;i ++)
			v[i].clear();
		ans = 0;
		cin >> n >> m;
		for(int i = 2;i <= n;i ++){
			int x;
			cin >> x;
			v[x].push_back(i);
		}
		dfs(0);
		cout << ans << endl;
	}
} 
