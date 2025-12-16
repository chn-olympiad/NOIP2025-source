#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5050;
const int mod=998244353;
int c,t;
int n,m;
int a[N];
ll ans=0;
ll ksm(int x){
	ll ans=1,base=2;
	while(x!=0){
		if(x&1)(ans*=base)%=mod;
		(base*=base)%=mod;
		x>>=1;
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
		cout<<ksm(n)<<'\n';
	}
	return 0;
}
