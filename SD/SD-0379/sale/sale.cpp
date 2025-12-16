#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(){	
    freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ll c,t;
	ll arr[5001];
	cin>>c>>t;
	for(ll i=1;i<=t;i++){
		int n,m;
		cin>>n>>m;
		ll num=1;
		for(int j=1;j<=n;j++){
			cin>>arr[j];
		}
		for(int j=1;j<=n;j++){
			num=num*2;
			num=num%998244353;
		}
		cout<<num<<endl;
	}	
	return 0;
} 
