#include<bits/stdc++.h>
#define int long long
using namespace std;
int t,n,m,x;
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);	
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>t;
	for(int o=1;o<=t;o++){
		cin>>n>>m;
		for(int i=1;i<n;cin>>x,i++);
		cout<<2*n-1<<'\n';
	}
	return 0;
}

