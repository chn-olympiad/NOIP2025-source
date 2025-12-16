#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,m,ans=1;
		cin>>n>>m;
		for(int i=0;i<n;i++){
			ans*=2;
			ans%=998244353;
		}
		cout<<ans<<endl;
	}
	return 0;
}
