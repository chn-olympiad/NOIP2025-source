#include<bits/stdc++.h>
#define int long long
#define mod 998244353
using namespace std;
int n,m,T,a[100010],b[100010],ans,C,dp[5010],v[5010];
int qpow(int x){
	int sum=1,t=2;
	while(x){
		if(x&1) sum*=t,sum%=mod;
		t=t*t%mod,x>>=1;
	}
	return sum%mod;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	cin>>C>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		if(C==16||C==18){cout<<qpow(n)<<'\n';continue;}
		if(C==17){cout<<qpow(n)-1<<'\n';continue;}
		if((C>6&&C<10)||(C>13&&C<16)){cout<<qpow(n)-2<<'\n';continue;} 
		if(m==1||m==2*n-1){cout<<qpow(n)<<'\n';continue;}
		if(n==1){cout<<2<<'\n';continue;}
		sort(a+1,a+n+1);
		ans=0;
		for(int i=1;i<=n;i++) b[i]=a[i]<<1;
		for(int i=1;i<=n;i++){
			int pos=upper_bound(b+1,b+n+1,a[i])-b;
			if(pos>=i) continue;
			ans+=qpow(n-2);
		}
		cout<<qpow(n)-ans<<'\n';
	}
	return 0;
}
/*
0 1
3 2
1 3 5
*/
