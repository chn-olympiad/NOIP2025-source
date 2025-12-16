#include<bits/stdc++.h>
using namespace std;
inline void solve(){
	int n,m;
	cin>>n>>m;
	for(int i=1,x;i<n;i++) cin>>x;
	cout<<n*(n-1)/2<<'\n'; 
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	int T; cin>>T;
	while(T--) solve();
	return 0;
}