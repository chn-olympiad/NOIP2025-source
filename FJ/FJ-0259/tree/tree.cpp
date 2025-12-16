//rp++
#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int t,n,m;
	cin>>t;
	while(t--){
		cin>>n>>m;
		int trash;
		for(int i=1;i<n;i++) cin>>trash;
		cout<<n*(n+1)/2<<"\n";
	}
	return 0;
}
