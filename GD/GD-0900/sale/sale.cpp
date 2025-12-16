#include <bits/stdc++.h>
#define ll long long
#define debug(x) cerr<<#x<<':'<<x<<endl
using namespace std;
ll c,t,n,m,a[5003],pw[1003];
int main(){
	ios::sync_with_stdio(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	pw[0]=1;
	for(int i=1;i<=1003;i++){
		pw[i]=pw[i-1]*2%998244353;
	}
	while(t--){
		cin>>n>>m;
		ll ans=1;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		if(n<=1003) cout<<pw[n]<<endl;
		else cout<<1<<endl;
	}

}

