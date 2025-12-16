#include <bits/stdc++.h>
using namespace std;
double val_1[1000005];
double val_2[1000005];
int c,T;
int n,m;
int a[1000005];
const int mod=998244353;
bool cmp(double a,double b){
	return a<b;
}
int fastpow(int p){
	int ans=1;
	int b=2;
	while(p){
		if(p%2)ans=1ll*ans*b%mod;
		b=1ll*b*b%mod;
		p>>=1;
	}
	return ans;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			val_1[i]=double(a[i]);
			val_2[i]=double(a[i])/2.0;
		}
		if(m==(2*n)-1){
			cout<<fastpow(n)<<endl;
		}else if(m==(2*n)-2){
			sort(a+1,a+1+n,cmp);
			int fl=1;
			if(a[1]*2<a[2]||a[1]==a[2])fl=0;
			cout<<fastpow(n)-fl<<endl;
		}else{
			sort(val_1+1,val_1+1+n,cmp);
			sort(val_2+1,val_2+1+n,cmp);
			cout<<fastpow(n)<<endl;
		}
		
		
	}
	return 0;
}
