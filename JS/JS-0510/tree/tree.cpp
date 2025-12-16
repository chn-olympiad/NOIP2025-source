#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N = 8005;
vector<int> g[N];
int n,m;
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t,u,v;
	cin >> t;
	while(t--){
		cin >> n >> m;
		for(int i=1; i<=n-1; i++){
			cin >> u >> v;
			g[u].push_back(v);
		}
		
	}
	return 0;
}
