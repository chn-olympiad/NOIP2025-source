#include<bits/stdc++.h>
using namespace std;
const int N=5e3+10;
long long mod=998244353;
int n,m;
long long a[N];
long long f[N];
void init(){
	f[0]=1;
	for(int i=1;i<=N;i++){
		f[i]=(f[i-1]*2)%mod;
	}
}
long long p[N];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	init();
	int c,T;
	scanf("%d%d",&c,&T);
	while(T--){
		scanf("%d%d",&n,&m);
		int fa=1;
		for(int i=1;i<=n;i++){
			scanf("%lld",a+i);
			if(i>=2&&a[i]!=a[i-1]){
				fa=0;
			}
		}
		if(m==2){
			long long ans;
			ans=f[n-2];
			sort(a+1,a+n+1);
			//s[n]=1
			for(int i=n-2;i>=1;i--){
				ans=(ans+f[i-1])%mod;
			}
			//s[n]=2
			int t=a[n]/2;
			int idx=n-1;
			while(a[idx]>t){
				idx--; 
			} 
			ans=(ans+f[idx])%mod;
			for(int i=n-1;i>idx;i--){
				for(int j=i-1;j>=1;j--){
					if(a[i]+a[j]>=a[n]){
						if(j>idx){
							ans=(ans+f[j-2])%mod;
						}
						else{
							ans=(ans+f[j-1])%mod; 
						}
						
					}
				}
			}
			cout<<ans<<endl;
			continue;
		}
		
		if(m>=2*n){
			cout<<f[n]<<endl;
			continue;
		}
		cout<<f[n]<<endl;
	} 
	
	
	
	return 0;
}
