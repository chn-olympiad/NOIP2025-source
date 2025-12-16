#include<bits/stdc++.h>
using namespace std;
#define read(r1,r2) freopen(r1,"r",stdin);freopen(r2,"w",stdout);
const int N=5005,mod=998244353;
int n,m,a[N],C,T,flag,f,tmp[N],pos;
long long ksm(long long a,long long b){
	long long x=1;
	while(b){
		while(b%2==0&&b!=0){
			b/=2;
			a=a*a%mod;
		}
		if(b==0)break;
		x=x*a%mod;
		b--;
	}
	return x;
}
int main(){
	read("sale.in","sale.out")
	cin>>C>>T;
	while(T--){
		flag=0;f=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(a[i]<5e8)flag=1;
			if(i>1&&a[i]!=a[i-1])f=1;
		}
		if(m==2*n-1)cout<<ksm(2,n)<<"\n";
		else if(f==0)cout<<ksm(2,n)<<"\n";
		else if(m==2*n-2){
			sort(a+1,a+n+1);
			if(a[1]<a[2]&&2*a[1]>a[2])cout<<((ksm(2,n)-1)+mod)%mod<<"\n";
			else cout<<ksm(2,n)<<"\n";
		}
		else cout<<0<<"\n";
	}
}
