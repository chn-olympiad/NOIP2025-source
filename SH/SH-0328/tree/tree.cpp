#include<bits/stdc++.h>
using namespace std;
int t,n,m,fa[8009];
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>fa[i];
		if(n==m-1){
			cout<<n*(n+1)/2<<endl;
		}
		if(m==1){
			cout<<n+1<<endl;
		}
		
	}
	return 0;
}
