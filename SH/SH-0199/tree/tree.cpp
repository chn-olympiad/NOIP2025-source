#include<bits/stdc++.h>
using namespace std;
#define int long long
signed main(){
	int n,t,m;
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	for(int i=1;i<=t;i++){
		cin>>n>>m;
		cout<<n*(n-1)/2;
		for(int j=1;j<=n;j++){
			cin>>m;
		}
	}
	return 0;
}
