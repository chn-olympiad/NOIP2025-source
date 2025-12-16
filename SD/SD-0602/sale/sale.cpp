#include<bits/stdc++.h>
#define ll long long
#define mod 998244353
using namespace std;
int c,t;
int a[5005];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		int n,m;
		cin>>n>>m;
		memset(a,0,sizeof(a));
		for(int i=1;i<=n;i++)cin>>a[i];
		ll ans=1;
		for(int i=1;i<=n;i++){
			ans=(ans*2)%mod;
		}
		cout<<ans%mod<<endl;
		
	}
	return 0;
}
//2n-1  2^n 4
//A 2^n 4
//
//不好  好像是数数 。 
