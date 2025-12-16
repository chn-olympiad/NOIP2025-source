#include<iostream>
using namespace std;
int a[50010];
unsigned long long qpow(unsigned long long a,unsigned long long b){
	if(b==0){
		return 1;
	}
	if(b==1){
		return a;
	}
	if(b==2){
		return a*a;
	}
	unsigned long long ans=qpow(a,b/2)%998244353;
	if(b%2==0) return (ans*ans)%998244353;
	else return ((ans*ans)*a)%998244353;
}
void fre(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
}
int main(){
	int c,T;
	cin>>c>>T;
	while(T--){
		int n,m;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		cout<<qpow(2,n)%998244353<<"\n";
	}
}

