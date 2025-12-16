#include<bits/stdc++.h>
using namespace std;
const int N=5005;
const int mod=998244353;
int c,t;
int n,m;
int a[N];
long long ans;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		ans=1;
		for(int i=1;i<=n;i++){
			ans=(ans*2)%mod;
		}
		cout<<ans<<endl;
	}

	return 0;
}