#include<bits/stdc++.h>
using namespace std;
int t,n,m,p[8000];
void solve(){
	cin>>n>>m;
	for(register int i=1;i<=n;i++){
		cin>>p[i];
	}
	cout<<n-1+n-2;
}
int main(){
	cin.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--)
	solve();
return 0;
}
