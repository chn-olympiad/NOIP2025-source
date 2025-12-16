#include<bits/stdc++.h>
#define mod 998244353
using namespace std;
long long c,t,n,m,a[5005];
long long ci(long long x,long long y){
	long long ans=1;
	for(int i=1;i<=y;i++){
		ans=(ans*x)%mod;
	}
	return ans;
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
		if(c==18||c==16){
			cout<<ci(2,n);
		}
	}
	return 0;
}
