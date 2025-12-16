#include <bits/stdc++.h>
using namespace std;
const int N=5e3+5;
const long long mod=998244353;
int c,t,n,m,a[N],v[N];
long long qp(long long x,long long y){
	while(--y){
		x=(x*x)%mod;
	}
	return x;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		cout<<qp(2,n)<<"\n";
	}
	return 0;
}
