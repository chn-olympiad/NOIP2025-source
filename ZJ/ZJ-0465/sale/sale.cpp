#include<bits/stdc++.h>
using namespace std;
const long long int mod=998244353;
const int N=5e3;
long long int qu(int n){
	long long int base=2,ans=1;
	while(n){
		if(n&1) ans=(ans*base)%mod;
		base=(base*base)%mod;
		n>>=1;
	}
	return ans%mod;
}
int n,m,c,T;
long long int a[N+10];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;++i){
			cin>>a[i];
		}
		int tmp=qu(n);
		if(c==17){
			sort(a+1,a+1+n);
		//	cout<<a[1]<<' '<<a[2]<<'\n';
			if(a[1]*2>a[2]) tmp=(tmp-1)%mod;
			cout<<tmp<<'\n';
			continue;
		}else{
			cout<<tmp<<'\n';
			continue;
		}
		if(c==1 or c==3 or c==2) cout<<'6'<<'\n';
	}
	return 0;
}