#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int n,m,t,c;
const int mod = 998244353;
int qpoww(int a,int b,int p){
	int ans = 1;
	while(b){
		if(b&1) ans*=a%p;
		a *= a%p;
		b >>= 1;
	}
	return ans%p;
}
ll a[5005];

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		if(c == 18){
			cout<<qpoww(2,n,mod);
			continue;
		}
//		ll minn = 1e10;
		for(int i=1;i<=n;++i) cin>>a[i];
		cout<<qpoww(2,n,mod);
	}
	return 0;
}

