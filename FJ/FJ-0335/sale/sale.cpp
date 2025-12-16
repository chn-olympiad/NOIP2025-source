#include<bits/stdc++.h>
using namespace std;
const long long mod=998244353;
int c,t;
int n;
long long m,ans;
long long x[5010],maxn=-1,minn=998244353;
int a[11];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>x[i];
			if(x[i]>maxn)maxn=x[i];
			if(x[i]<minn)minn=x[i];
		}
		if(m==2*n-1){
			ans=2;
			for(int i=2;i<=n;i++){
				ans=(ans*2)%mod;
			}
			cout<<ans<<'\n';
		}
		else if(m==2*n-2){
			long long min1=998244353,min2=998244353;
			for(int i=1;i<=n;i++){
				if(x[i]<min1){
					min2=min1;
					min1=x[i];
				}
				else if(x[i]<min2){
					min2=x[i];
				}
			}
			ans=2;
			for(int i=2;i<=n;i++){
				ans=(ans*2)%mod;
			}
			if(min1<min2&&min1*2>min2){
				ans--;
			}
			cout<<ans<<'\n';
		}
		else if(maxn==minn){
			ans=2;
			for(int i=2;i<=n;i++){
				ans=(ans*2)%mod;
			}
			cout<<ans<<'\n';
		}
	}
}
