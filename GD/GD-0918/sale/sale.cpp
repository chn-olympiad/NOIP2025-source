#include<iostream>
#include<algorithm>
#include<cstdio>
#include<map>
using namespace std;
const int mod=998244353;
typedef long long ll;
ll qpow(ll a,ll b){
	ll ans=1;
	while(b){
		if(b&1)ans=(ans*a)%mod;
		a*=a;
		a%=mod;
		ans%=mod;
		b>>=1;
	} 
	return ans%mod;
}
bool cmp(int a,int b){
	return a>b;
}
ll a[200005];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t,n,m;
	cin>>c>>t;
//	cout<<qpow(2ll,3)<<"\n";
	while(t--){
		cin>>n>>m;
		map<int,int> mp;
		bool fl=0;
		ll sum=0,k=1;
		cin>>a[1];
		for(int i=2;i<=n;++i){
			cin>>a[i];
			if(mp[a[i]])++k;
			mp[a[i]]=1;
			sum+=a[i];
			if(a[i]!=a[i-1])fl=1;
		}
		sort(a+1,a+1+n,cmp);
		if(!fl || sum<=m){
			cout<<qpow(2,n)<<"\n";
			continue;
		}
		if(m==2){
			int op=0;
			for(int i=3;i<=n;++i){
				if(a[i]<=a[2]/2){
					op=i;
					break;
				}
			}
			cout<<qpow(2,n)-k*qpow(2,(n-op))-1<<"\n";
		}
	}
	return 0;
} 
