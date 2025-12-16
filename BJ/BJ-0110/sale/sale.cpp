#include<bits/stdc++.h>
using namespace std;
int p[5000];
const int mod=998244353;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t,n,m;
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>p[i];
		long long ans=1;
		for(int i=1;i<=n;i++){
			ans=ans*2;
			ans%=mod;
		}
		cout<<ans%mod<<endl;
}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
