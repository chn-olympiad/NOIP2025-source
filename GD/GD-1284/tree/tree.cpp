#include<bits/stdc++.h>
using namespace std;
#define int long long
int t,n,x;
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n;
		for(int i=1;i<=n;i++){
			cin>>x;
		}
		cout<<(n+1)*(n+2)/2<<"\n";
	}
	return 0;
} 
