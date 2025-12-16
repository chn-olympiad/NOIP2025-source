#include<bits/stdc++.h>
using namespace std;
int t,n,m;
vector<int>g[8001];
signed main(){
	cin.tie(nullptr)->sync_with_stdio(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n-1;i++){
			cin>>x>>y;
			g[x].push_back(y);
			g[y].push_back(x);
		}
		cout<<n+1<<'\n';
	}
	return 0;
} 
