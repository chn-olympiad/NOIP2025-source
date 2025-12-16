#include<bits/stdc++.h>
using namespace std;
const int N=5000+10,mod=998244353;
int t;
int n,m;
int a[N];
int ans;
int jc[N];
struct sss{
	int v;
	int id;
}w[N];
int sss(long long a,int b){
	long long res=1;
	while(b){
		if(b&1){
			res=res*a%mod;
		}
		a=a*a%mod;
		b>>=1;
	}
	return  res%mod;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	jc[0]=1;
	for(int i=1;i<=5000;i++){
		jc[i]=1ll*(jc[i-1]*i)%mod;
	} 
	cin>>t;
	while(t--){
		cin>>n>>m;
		int u=0;
		bool f=0;
		ans=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(u==0){
				u=a[i];
			}else if(a[i]!=u){
				f=1;
			}
		}
		if(!f){
			u=m;
			if(m==n){
				ans=1;
			}else if(m<n){
				int v=m-n;
				int c_n=jc[n];
				int c_m=(1ll*jc[m]*jc[n-m])%mod;
				c_m=sss(c_m,mod-2);
				int Cnm=(1ll*c_n*c_m)%mod;
				//cout<<n<<" "<<m<<" "<<Cnm<<endl;
				ans=1ll*(Cnm*sss(2,n-m))%mod;
			}else{
				int v=m-n;
				int c_n=jc[n];
				int c_m=(1ll*jc[m-n]*jc[n+n-m])%mod;
				c_m=sss(c_m,mod-2);
				int Cnm=(1ll*c_n*c_m)%mod;
				//cout<<n<<" "<<m<<" "<<Cnm<<endl;
				ans=1ll*(Cnm*sss(2,m-n))%mod;
			}
		}
		cout<<ans<<endl;
	}
	return 0;
}
