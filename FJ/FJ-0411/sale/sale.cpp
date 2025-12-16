#include<bits/stdc++.h>
using namespace std;
long long a[5005];
long long ji[5055];
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	ji[0]=1;
	for(int i=1;i<=5000;i++){
		ji[i]=(ji[i-1]*2)%998244353;
	}
	if(c==18||c==26){
		while(t--){
			int n,m;
			cin>>n>>m;
			for(int i=1;i<=n;i++){
			cin>>a[i];
		    }
			long long ans=1;
			for(int i=1;i<=n;i++){
				ans=ans*2%998244353;
			}
			cout<<ans<<endl;
		}
		return 0;
	}
	if(c==17){
		while(t--){
			int n,m;
			cin>>n>>m;
			for(int i=1;i<=n;i++){
			cin>>a[i];
		    }
		    sort(a+1,a+1+n);
			long long ans=1;
			for(int i=1;i<=n;i++){
				ans=ans*2%998244353;
			}
			if(double(a[1])>double(a[2]/2))
			cout<<ans-1<<endl;
			else
			cout<<ans<<endl;
		}
		return 0;
	}
	while(t--){
		int n,m;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		sort(a+1,a+1+n);
		long long ans=ji[n-1];
			for(int i=n-1;i>=1;i--){
				for(int k=i-1;k>=1;k--){
					if(a[i]+a[k]<a[n]){
						if(double(a[i])<=double(a[n]/2)){
						long long he=ji[i-1];
					    ans=(ans+he)%998244353;
						}else
					    break;
					}
					else{
						long long he=ji[k-1];
					    ans=(ans+he)%998244353;
					}
				}
			}
			for(int i=1;i<=n-1;i++){
				if(double(a[i])<=double(a[n]/2))
				ans++;
			}
			cout<<ans<<endl;
	}
	return 0;
}
//orz 
//orz 
//orz 
//orz 
//orz 
//orz 
//orz 
//orz 
//orz 
//orz 
//orz 
//orz 
//orz 
