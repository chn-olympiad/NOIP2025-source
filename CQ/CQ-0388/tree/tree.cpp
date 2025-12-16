#include <bits/stdc++.h>
using namespace std;

int t;
int n,dp[200010],m,w[200010];
vector<int>e[200010];
int main() {
	ios::sync_with_stdio(false); cin.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	while(t--){
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			int x;
			cin>>x;
			e[x].push_back(i);
		}
		cout<<n+1<<endl;
	} 
	
	return 0;
}

