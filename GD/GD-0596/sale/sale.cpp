#include<bits/stdc++.h>
#define int unsigned long long
using namespace std;
int c,t;
int ans=1;
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		int n,m;
		cin>>n>>m;
		int x;
		for(int i=1;i<=n;i++) cin>>x;
		while(n--){
			ans*=2;
		}
		ans%=998244353; 
	}
	cout<<ans;
	
	return 0;
}
