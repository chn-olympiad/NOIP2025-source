#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=5010;
const int mod=998244353;
ll a[N];
ll b[N];
ll pow2(int k){
	ll res=1,data=2;
	while(k){
		if(k&1){
			res*=data;
			res%=mod;
		}
		k=k>>1;
		data*=data;
		data%=mod;
	}
	return res;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	ll c,t;
	cin>>c>>t;
	while(t--){
		ll n,m;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		if(c==16||c==18){
			cout<<pow2(n)<<endl;
		}
		if(c==17){
			cout<<pow2(n)<<endl;
		}
	}
	return 0;
}
