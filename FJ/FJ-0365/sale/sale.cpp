#include<bits/stdc++.h>
using namespace std;
int c,t,a[5005]; 
int const N=998244353;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		int n,m;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}	
		long long sum=1;
		for(int i=1;i<=n;i++){
			sum*=2;
			sum%=N;
		}
		cout<<sum<<endl;
	}
	return 0;
} 
