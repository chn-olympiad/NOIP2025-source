#include<bits/stdc++.h>
#define N 5009
#define M 10009
#define MOD 998244353
using namespace std;
typedef long long ll;
ll c,t,n,m,ans,a[N];
bool isEql=1;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		ans=0,isEql=1;
		cin>>n>>m;
		for(ll i=1;i<=n;i++){
			cin>>a[i];
			if(a[i]!=a[i-1] and i!=1) isEql=0;
		}
		if(isEql) cout<<(1<<n)%MOD<<endl;
		else if(m==n*2-1) cout<<(1<<n)%MOD<<endl;
		else if(m==n*2-2){
			sort(a+1,a+1+n);
			if(a[1]>a[2]/2) cout<<((1<<n)-1)%MOD<<endl;
			else cout<<(1<<n)%MOD<<endl;
		}
		else if(m==2){
			sort(a+1,a+1+n);
			if(a[n]/2>=a[n-1]){cout<<(1<<n)%MOD<<endl;continue;}
			ans+=(1<<n-1);
			for(ll i=1;i<n;i++)
				for(ll j=i+1;j<n;j++)
					if(a[i]>=a[n]/2 and a[j]>=a[n]/2)
						ans+=(1<<i-1);
			cout<<ans%MOD<<endl;	
		}
	}
	return 0;
}
