#include<bits/stdc++.h>
using namespace std;
int a[5044];
long long fac[5044],inv[5044],fac1[5044];
const int p=998244353;
long long C(int q,int w){
	return fac[q]*inv[w]%p*inv[q-w]%p;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	fac[0]=1;fac[1]=1;
	inv[0]=1;inv[1]=1;
	fac1[0]=1;fac1[1]=2;
	for(int i=2;i<=5000;i++){
		fac[i]=fac[i-1]*i%p;
		fac1[i]=fac1[i-1]*2%p;
		inv[i]=(p-p/i)*inv[p%i]%p;
	}
	for(int i=2;i<=5000;i++){
		inv[i]=inv[i-1]*inv[i]%p;
	}
	int z,x,c;
	long long ans,res;
	cin>>z>>z;
	for(int ii=1;ii<=z;ii++){
		cin>>x>>c;
		for(int i=1;i<=x;i++){
			cin>>a[i];
		}
		sort(a+1,a+1+x);
		reverse(a+1,a+1+x);
		int wz=1,sl;
		ans=0;
		for(int i=1;i<x;i++){
			int wz=x+1;
			for(int j=i+1;j<=x;j++){
				if(a[j]*2<=a[i]||c-2-(i-1)<0)break;
				if(j-2<c-2-(i-1)||a[j]==a[i])continue;
				while(wz>=j&&a[wz-1]+a[j]<a[i])wz--;
				if(wz<j)wz=j;
				res=C(j-2,c-2-(i-1))*fac1[x-wz+1]%p;
				ans=(ans+res)%p;
			}
		}
		cout<<(fac1[x]-ans+p)%p<<"\n";
	}
	return 0;
}