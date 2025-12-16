#include<bits/stdc++.h>
using namespace std;
int c,t,n,m;
#define N 50000
#define mod 998244353

long long fsq(int p){
	long long ans=1;
	while(p>0){
		if(p%2==1)	ans*=2;
		ans=(ans%mod)*(ans%mod)%mod;
		p=p/2;
	}
	return ans%mod;
}

long long C(int s,int e){
	int ans=1;
	for(int i = c;i<=e;i++){
		ans*=i;ans=ans%mod;
	}
	return ans%mod;
}

int a[N];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		if(m==2){
			cout<<fsq(n-2)<<"\n";
		}
		else if(m<n){
			cout<<fsq(n-m)<<"\n";
		}
		else if(m==n){
			cout<<"1\n";
		}
	}
	return 0;
}