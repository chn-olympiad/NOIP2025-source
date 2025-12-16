#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'
const int N = 5010,mod = 998244353;
int a[N];
int c,t,n,m;
int qpow(int x,int k){
	int res=1;
	while(k){
		if(k&1) res*=x,res%=mod;
		x*=x;
		x%=mod;
		k>>=1;
	}
	return res%mod;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		bool flag=1;
		for(int i=2;i<=n;i++){
			if(a[i]!=a[i-1]) flag=0;
		}
		if(flag){
			cout<<qpow(2,n)<<endl;
			continue;
		}
		
	}
	return 0;
}
