#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int p[8010];

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	
	int t;
	cin>>t;
	while(t--){
		int n,m;
		cin>>n>>m;
		for(int i=1;i<=n-1;++i)cin>>p[i];
		ll ans=2*n-1;
		cout<<ans<<'\n';
	}
	return 0;
}

