#include <iostream>
#include <algorithm>
#include <cstdio>
using namespace std;
typedef long long ll;
const ll maxn = 50500,mod = 998244353;
ll A[maxn];
ll qpow(ll base,ll k){
	ll res = 1;
	while(k){
		if(k & 1){
			res = res * base % mod;
		}
		base = base * base % mod;
		k >>= 1;
	}
	return res;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	ll c,t,n,m,i;
	bool spa;
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		spa = 1;
		for(i = 1;i <= n;i++){
			cin>>A[i];
			if(i > 1){
				if(A[i] != A[i - 1]) spa = 0;
			}
		}
		if(spa){
			cout<<qpow(2,n)<<endl;
			continue;
		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
