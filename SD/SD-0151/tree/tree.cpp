#include<iostream>
using namespace std;
int n;
int solve(){
	cin>>n;
	cout<<n*(n+1)/2<<'\n';
	return 0;
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;cin>>T;
	while(T--) solve();
	return 0;
}
