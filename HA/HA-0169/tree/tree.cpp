#include<bits/stdc++.h>
using namespace std;
int t,n,p,ans=0;
int main(){
	ios::sync_with_stdio(0);    cin.tie(0); cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n;
		ans=0;
		for(int i=1;i<=n-1;i++){
			ans+=i;
			cin>>p;
		}
		cout<<ans<<'\n';
	}
	return 0;
}
