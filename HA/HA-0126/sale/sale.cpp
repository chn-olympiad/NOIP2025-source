#include<bits/stdc++.h>
using namespace std;
using i64=long long;
const bool fileio=1;
const string filename="sale";
const i64 MOD=998244353;
i64 kpow(i64 a,i64 e,i64 mod=MOD) {
	i64 ans=1;
	while(e) {
		if(e&1)
			ans=ans*a%mod;
		a=a*a%mod;
		e>>=1;
	}
	return ans;
}
int main() {
	if(fileio) {
		freopen((filename+".in").c_str(),"r",stdin);
		freopen((filename+".out").c_str(),"w",stdout);
	}
	int c,T;
	cin>>c>>T;
	while(T--) {
		int n,m;
		vector<i64>a;
		cin>>n>>m;
		a.resize(n);
		for(int i=0; i<n; i++)
			cin>>a[i];
		cout<<kpow(2,n)<<"\n";
	}
	return 0;
}
