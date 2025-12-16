#include<bits/stdc++.h>
#define N 10000
using namespace std;
int n,m,c,t,a[N],mod=998244353,ans,pw[N]={1};
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			pw[i]=(pw[i-1]*2)%mod;
		} 
		ans=pw[n]; 
		sort(a+1,a+n+1);
		if(m==2){
			for(int i=1;i<n;i++){
				if(a[i]*2<=a[n]||a[i]==a[n])	continue;
				for(int j=i-1;j>0;j--){
					if(a[j]+a[i]<a[n]){
						ans=(ans+mod-pw[j])%mod;
						break;
					}
				}
			}
		}
		cout<<ans<<endl;	
	}
	
	return 0;
}

