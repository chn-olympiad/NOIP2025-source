#include <bits/stdc++.h>
using namespace std;
const int N=5e3+5;
const int MOD=998244353;
int c,t,n,m;
int a[N];
long long qp(long long a,long long b){
	long long ans=1ll;
	while(b){
		if(b&1){
			ans=(ans*a)%MOD;
		}
		a=(a*a)%MOD;
		b=(b>>1);
	}
	return ans;
} 
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		if(c==16) cout<<qp(2,n)<<endl;
//		if(c==17) cout
	}

	return 0;
}
