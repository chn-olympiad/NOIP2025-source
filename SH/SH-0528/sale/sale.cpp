#include<iostream>
long long a[5001],n,m;
long long mod=998244353;
long long ans=0;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	std::cin>>c>>t;
	while(t--){
		std::cin>>n>>m;
		for(int i=0;i<n;i++)std::cin>>a[i];
		long long pow=1;
		while(n>0){
			if(n%2)pow*=n;
			pow*=pow;
			pow%=mod;
			n/=2;
		}
		std::cout<<pow<<"\n";
	}
}
