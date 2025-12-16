#include<bits/stdc++.h>
using namespace std;

const long long mod=998244353;

long long n,m,a[50010],c,t;
long long ksm(long long b,long long pow){
	long long res=1;
	while(pow){
		if(pow&1) res=(res*b)%mod;
		b=(b*b)%mod;
		pow>>=1;
	}
	return res;
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(long long i=1;i<=n;i++){
			cin>>a[i];
		}
		cout<<ksm(2,n)<<endl;
	}
	return 0;
}
