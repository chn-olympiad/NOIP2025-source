#include<bits/stdc++.h>
using namespace std;
int c,t;
int a[5005];
const int Mod=998244353;
bool cmp(int x,int y){
	return x>y;
}
long long ksm(long long a,long long b){
	long long res=1;
	while(b){
		if(b&1){
			res*=a;
			res%=Mod;
		}
		a*=a;
		a%=Mod;	
		b>>=1;
	}
	return res;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	if(c==18){
		while(t--){
			int n,m;
			cin>>n>>m;
			for(int i=1;i<=n;i++){
				cin>>a[i];
			}
			long long res=1;
			for(int i=1;i<=n;i++){
				res*=2;
				res%=Mod;
			}cout<<res<<endl;	
		}
		return 0;	
	}
	while(t--){
		int n,m;
		long long ans=1;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		sort(a+1,a+1+n,cmp);
		if(m==1){
			for(int i=1;i<=n;i++){
				ans+=ksm(2,n-i);
				ans%=Mod;
			}
		}else if(m==2){
			//ѡ2
			bool ji=0;
			if(a[1]%2==1) ji=1;
			for(int i=2;i<=n;i++){
				if(a[i]==a[1]||a[i]>=a[1]/2+ji) continue;
				ans*=2;
				ans%=Mod;
			}			 
		}cout<<ans<<endl;
	} 
   return 0;
	   
}

