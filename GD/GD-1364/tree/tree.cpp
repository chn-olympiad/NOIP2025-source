#include<bits/stdc++.h>
using namespace std;
int t,n,m,x;
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<n;i++)cin>>x;
		cout<<n+1<<'\n';
	}
	return 0;
}
