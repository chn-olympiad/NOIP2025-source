#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=8e3+10;
int t,n,m,p[N];
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			cin>>p[i];
		}
		cout<<2*n-1<<endl;
	}
	return 0;
}
