#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod = 998244353;
const int N = 1e5+5;
int c,t,m,n,a[N+2],p=1;
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	for(int l=1;l<=t;l++){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			p=(p*i)%mod;
		}
		for(int i=1;i<=m;i++){
			p=(p/i)%mod;
		}
		for(int i=1;i<=n-m;i++){
			p=(p/i)%mod;
		}
		cout<<p<<endl;
	}
	return 0;
}
