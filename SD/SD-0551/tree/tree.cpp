#include<bits/stdc++.h>
using namespace std;
int t,n,m,a,ans;
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	for(int i=1;i<=t;i++){
		ans=0;
		cin>>n>>m;
		for(int j=1;j<=n-1;j++){
			cin>>a;
			ans+=a;
		}
		cout<<ans<<endl;
	}
} 
