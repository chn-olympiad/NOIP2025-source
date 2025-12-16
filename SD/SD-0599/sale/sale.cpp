#include<bits/stdc++.h>
using namespace std;
const int mod=998244353;
int c,t;
int n,m;
int a[5005];
long long ans;
long long power(int n){
	long long tot=2,other=1;
	while(n!=1){
		if(n%2==1) other*=2;
		tot*=tot;
		tot%=mod;
		other%=mod;
		n/=2;
	}
	return (tot*other)%mod;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		ans=power(n);
		cout<<ans<<'\n';
	}
	return 0;
}
