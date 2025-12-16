#include<bits/stdc++.h>
#define int long long
#define endl "\n"
using namespace std;
const int  Mod=998244353;
int Cc,T,n,m,ans,Fac[5005],a[5005];
bool w[5005];
int Pow(int a,int b){
	if(b==0) return 1;
	if(b==1) return a%Mod;
	int P=Pow(a,b>>1);
	if(b&1) return P*P%Mod*a%Mod;
	else return P*P%Mod;
}
int Inv(int x){
	return Pow(x,Mod-2);
}
int C(int n,int m){
	if(n<m) return 0;
	if(n<0||m<0) return 0;
	if(m==0||n==m) return 1;
	return Fac[n]*Inv(n-m)%Mod*Inv(m)%Mod;
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale2.out","w",stdout);
	cin>>Cc>>T;
	Fac[0]=1;
	for(int i=1;i<=5000;i++){
		Fac[i]=Fac[i-1]*i%Mod;
	}
	while(T--){
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		a[n+1]=0;
		sort(a+1,a+1+n,[](int x,int y){return x>y;});
		for(int i=1;i<=n;i++){
			// cout<<i<<"("<<a[i]<<"):"<<endl;
			int j=i+1;
			while(2*a[j]>=a[i]&&j<=n){
				j++;
			}
			// cout<<"j"<<":"<<j<<endl;
			int r=n+1,M=m-2;
			for(int l=j-1;l>i;l--){
				while(a[l]+a[r-1]<a[i]&&r>j) r++;
				if(a[l]+a[r]<a[i]){
					// cout<<l<<"&"<<r<<":"<<C(l-2,M-i+1)<<endl;
					//l-i-1 0/1
					//i-1 1/2
					ans+=C(l-2,M-i+1)*Pow(2,n-r+1)%Mod;
				}
			}
		}
		cout<<Pow(2,n)-ans<<endl;
	}
	return 0;
}