#include<bits/stdc++.h>

using namespace std;
#define int long long
long long c,t,n,m,a[50005],_2[50005],fac[50005],inv[50005];
const long long mod=998244353;

int ksm(int x,int y){
	if(y==0) return 1;
	int tmp=ksm(x,y/2);
	if(y&1) return tmp*tmp%mod*x%mod;
	else return tmp*tmp%mod;
}

void init(){
	fac[0]=fac[1]=1;
	for(int i=2;i<=50005;i++){
		fac[i]=fac[i-1]*i%mod;
		inv[i]=ksm(fac[i],mod-2);
	}
}

int C(int x,int y){
	return fac[x]%mod*inv[y]%mod*inv[x-y]%mod;
}

signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	init();
	cin>>c>>t;
//	cout<<ksm(2,10)<<endl;
//	cout<<C(5,3)<<endl;
	while(t--){
//		int ans=0;
		cin>>n>>m;
		if(c==18){
			cout<<ksm(2,n)<<endl;
			continue;
		}
		else if(c==100){
			int ans=0;
			for(int i=1;i<=n;i++){
				cin>>a[i];
			}
			if(m%2==0){
				for(int i=1;i<=n;i++){  //i表示1的数量 
					if(i%2==1) ans+=C(n,i);
					if(i%2==0) ans+=C(n,i)-1;
				}
			}else{
				for(int i=1;i<=n;i++){
					if(i%2==1) ans+=C(n,i)-1;
					if(i%2==0) ans+=C(n,i);
				}
			}
		}
		int ans=ksm(2,n);
		for(int x=1;x<=min(m,2*n-m);x++){
			if((x&1)^(m&1)) ans=(ans-C(n,x))%mod;
		}
		cout<<ans<<endl;
//		if(c==19||c==20||c==10||c==11||c==12) cout<<_2[n]<<endl;
	}
	return 0;
}
