#include<bits/stdc++.h>
using namespace std;
long long c,t;
long long n,m;
long long a[5005];
const long long mod=998244353;
long long mi(long long a,long long p){
	long long ans=1;
	while(p>0){
		if(p&1) ans=ans*a%mod;
		p=p>>1;
		a=a*a%mod;
	}
	return ans;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		sort(a+1,a+n+1);
		if(m==2*n-1){
			cout<<mi(2,n)<<"\n";
			continue;
		}else if(m==2*n-2){
				long long ans=mi(2,n);
				if(a[1]*2>=a[2]){
					cout<<ans-1<<"\n";
				}else{
					cout<<ans<<"\n";
				}
				continue;
		}else if(m==2){
			cout<<(2*mi(2,n-1))%mod<<"\n";
		}
	}
	return 0;
}
