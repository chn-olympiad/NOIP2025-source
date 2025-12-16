#include<bits/stdc++.h>
//#define int long long
using namespace std;
const int N=8e3+10;
int t,n,m,p;
vector<int> g[N];
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie();
	cout.tie();
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=2;i<=n;++i){
			cin>>p;
			g[p].push_back(i);
		}
		int ans=n*(n+1)/2;
		cout<<ans<<'\n';
	}
	return 0;
}
