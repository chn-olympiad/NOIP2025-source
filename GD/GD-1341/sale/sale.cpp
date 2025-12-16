#include<bits/stdc++.h>
#define int long long
const int maxn=5e3+5,mod=998244353;
using namespace std;
int qpow(int a,int b){
	int res=1;
	while(b){
		if(b&1)res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}
int uid,t,n,m,a[maxn];
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>uid>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i];
		cout<<qpow(2,n)<<"\n"; 
	}
}
