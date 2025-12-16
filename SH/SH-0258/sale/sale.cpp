#include<bits/stdc++.h>
using namespace std;
typedef long long qwq;
const qwq maxn=5000+5;
const qwq mod=998244353;

qwq c,t,m,n,a[maxn];
double xj1[maxn],xj2[maxn];
qwq pl[maxn];

qwq ksm(qwq x,qwq n){
	qwq rt=1,base=x%mod;
	while(n>0){
		if(n%2==1){
			rt*=base;
			rt%=mod;
		}
		n/=2;
		base*=base;
		base%=mod;
	}
	return rt;
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--){
    	cin>>n>>m;
    	for(int i=1;i<=n;i++){
    		cin>>a[i];
    		xj1[i]=a[i]*1.0;
    		xj2[i]=a[i]*0.5; 
		}
		qwq ans=ksm(2,n)*1.25;
		for(int i=1;i<=n;i++){
			for(int j=1;j<=n;j++){
	            if(a[i]<a[j]&&xj1[i]<xj2[j]){
	            	ans-=ksm(2,n-2);
				}
			}
		} 
		cout<<ans<<endl;
	}
	return 0;
}
