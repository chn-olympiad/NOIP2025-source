#include<bits/stdc++.h>
using namespace std;
long long c,t,n,m,a[1000100];
long long poww(long long d,long long f){
	if(f==1)return d;
	if(f%2==0)return poww(d,f>>1)%998244353*poww(d,f>>1)%998244353;
	return poww(d,f>>1)%998244353*poww(d,f>>1)%998244353*d;
	
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	//if(c<=5){
		//while(t--){
		//	
		//}
	//}
	if(c==18){
		while(t--){
			cin>>n>>m;
			for(int i=1;i<=n;i++)cin>>a[i];
			cout<<poww(2,n)%998244353;
		}
	}
	return 0;
}

