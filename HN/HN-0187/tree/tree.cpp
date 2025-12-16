#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+10;
int t,n,m;
int p[N];
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>p[i];
		}
		cout<<2*n-1<<'\n';
	}
	return 0;
}
