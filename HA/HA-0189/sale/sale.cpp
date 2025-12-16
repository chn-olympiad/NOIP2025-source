#include<bits/stdc++.h>
using namespace std;
int c,t,n,m,a[5005];
const int mod=998244353;
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout); 
	cin>>c>>t;
	while(t--){
		int ans =1;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		if(n==1){
			cout<<1;
			return 0;
		}
		for(int i=1;i<=n;i++){
			ans*=2;
			ans=ans%mod;
		}
		cout<<ans<<endl;
	}
	return 0;
} 
