#include<bits/stdc++.h>
using namespace std;
long long c,t,n,m;
int main(){
	freopen("sale.in","r",stdin);
  freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		long long a[5050],ans=1;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			ans*=n;
		}
		cout<<ans%998244353<<endl;
	}
	return 0;
} 
