#include<iostream>
using namespace std;
int main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--) {
		int n,m;
		cin>>n>>m;
		long long ans=1;
		for(int i=1; i<=n; i++)cin>>c;
		for(int i=1; i<=n; i++) {
			ans=ans*2;
			ans=ans%(998244353);
		}
		cout<<ans<<endl;
	}
	return 0;
}
