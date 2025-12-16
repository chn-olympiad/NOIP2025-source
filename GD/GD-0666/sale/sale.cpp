#include<bits/stdc++.h>>
using namespace std;
const int mod=998244353;
int s(long long a,long long b){
	long long p=a;
	for(int i=1;i<b;i++){
		a=(a*p)%mod;
		
	}
	return a;
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	long long a[5000];
	a[0]=0;
	
	while(t--){
		long long n,m;
		cin>>n>>m;
		long long ans=1;
		bool flag=1;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			ans=(ans*2)%mod;
		}
		cout<<ans<<"\n";
		
	}
}
