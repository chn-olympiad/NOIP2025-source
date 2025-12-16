#include<bits/stdc++.h>
using namespace std;
typedef long long int LL;

LL t,n,m;
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	cin>>t;
	while(t--){
		cin>>n>>m;
		vector<LL> p(n+1,0);
		for(int i=1;i<n;i++){
			cin>>p[i];
		}
		if(m==1){
			cout<<n+1<<'\n';
		}
		else cout<<n*2 - 1<<'\n';
	}
	
	return 0;
}
