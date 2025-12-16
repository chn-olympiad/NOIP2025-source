#include<bits/stdc++.h>
using namespace std;
const int N=8800;
int T,n,m,p[N];
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			cin>>p[i];
		}
		cout<<n+1<<"\n";
	}
	return 0;
}
