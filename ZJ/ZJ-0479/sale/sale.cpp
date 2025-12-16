#include<bits/stdc++.h>
using namespace std;
int c,t,n,m,ans,x;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		ans=0;
		for(int i=1;i<=n;i++){
			cin>>x;
			ans*=2;
			ans%=998244353;
		}
		cout<<ans<<endl;
	}
}
