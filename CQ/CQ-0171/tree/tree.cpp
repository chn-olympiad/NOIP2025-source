#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m,t,a[200001];
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		cout<<n+1<<'\n';
	}
	return 0;
}

