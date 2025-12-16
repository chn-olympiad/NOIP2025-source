#include<bits/stdc++.h>
using namespace std;
#define int long long
int a[5005];
int mod=998244353;
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,m;
		cin>>n>>m;
		int f=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(i>=2&&a[i]!=a[i-1]){
				f=1;
			}
		}
		if(f==0){
			int ans=1;
			for(int i=1;i<=n;i++){
				ans=ans*2%mod;
			}
			cout<<ans<<endl;
		}
	}
	return 0;
}
//4
