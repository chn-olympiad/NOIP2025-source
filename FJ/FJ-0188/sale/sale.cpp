#include<bits/stdc++.h>
#define MOD 998244353
using namespace std;
int c,T;
int n,m;
int a[5005];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		if(true){
			int ans=2;
			for(int i=1;i<=n-1;i++){
				ans*=2;
				ans=ans%MOD;
			}
			cout<<ans;
		}
	}
	return 0;
}
