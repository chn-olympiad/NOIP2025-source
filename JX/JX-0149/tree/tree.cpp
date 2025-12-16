#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	while(t--){
		int n,m,ans=0;
		cin>>n>>ans;
		for(int i=1;i<n;i++)cin>>m,ans+=m;
		cout<<ans<<endl;
	}
	return 0;
}
