#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int mod=998244353,N=5050;
int c,t,n,m,a[N];
ll qpow(ll a,ll b){
	a%=mod,b%=mod;
	ll sum=1;
	while(b){
		if(b&1)
			sum=sum*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return sum;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		memset(a,0,sizeof(a));
		cin>>n>>m;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		if(m==2){
			sort(a+1,a+1+n);
			int cnt=0;
			for(int i=n-1;i>=1;i--){
				if(a[i]>a[n]/2)
					cnt++;
			}
			if(cnt==0)
				cout<<qpow(2,n)<<endl;
			else
				cout<<(cnt*qpow(2,n-cnt-1)%mod+qpow(2,n-1))%mod<<endl;
		}
		else
			cout<<qpow(2,n)<<endl;
	}
	return 0;
}
