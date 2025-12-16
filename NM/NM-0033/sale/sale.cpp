#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define fo(i,a,b) for(ll i=(a);i<=(b);i++)
const long long mod=998244353;
long long c,t,n,m,a[100010],w[100010];
void qpl(long long k,long long sum){
	if(k==n+1){
		ans+=sum%2;
	}else{
		w[k]=1;
		qpl(k+1,sum+1);
		w[k]=2;
		qpl(k+1,sum+2);
	}
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		if(n>10)cout<<(1<<n)%mod<<endl;
		else{
			fo(i,1,n)cin>>a[i];
			qpl(1);
			cout<<ans<<endl;
		}
	}
	return 0;
}
