#include<bits/stdc++.h>
using namespace std;
long long int c;int t;
int n,m,a[10001];
int ans=1,i; 
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
		ans*=2;
		ans%998244353;
		}
		cout<<ans;
		
		
	}
		return 0; 
} 
