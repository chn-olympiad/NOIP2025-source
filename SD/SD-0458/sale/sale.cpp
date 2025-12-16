#include<iostream>
using namespace std;
#define int long long
const int N=5010,mod=998244353;
int qpow(int a,int b){
	int ans=1;
	while(b){
		if(b&1) ans=ans*a%mod;
		a=a*a%mod;b>>=1;
	}
	return ans;
}
int a[N];
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0); 
	int subid,T;
	cin>>subid>>T;
	while(T--){
		int n,m;
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		cout<<qpow(2,n)<<"\n";
	}
	return 0;
}
