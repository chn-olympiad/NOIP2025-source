#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll c,t,n,m,a[500005],ans=1;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=0;i<n;i++){
			cin>>a[i];
		}
		ans=1;
		for(int i=0;i<n;i++){
			ans*=2;
			ans=ans%998244353;
		}
		cout<<ans<<"\n";
	}
	return 0;
}
