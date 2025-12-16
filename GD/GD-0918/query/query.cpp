#include<iostream>
#include<algorithm>
#include<cstdio>
using namespace std;
const int mod=998244353;
typedef unsigned long long ull;
ll qpow(ll a,ll b){
	ll ans=1;
	while(b){
		if(b&1)ans*=a;
		a*=a;
		b>>=1;
	} 
	return ans;
}
int a[200005];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n,m;
	cin>>n;
	cin>>a[i];
	cin>>m;
	for(int i=1;i<=m;++i){
		int l,r;
		cin>>l>>r;
		cout<<qpow(l,r)<<"\n";
	}
//	cout<<qpow(n,m);
	return 0;
}
