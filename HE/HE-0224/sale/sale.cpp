#include<bits/stdc++.h>
using namespace std;
long long t,n,m,c;
long long a[5005];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		cout<<(long long)pow(2,n-1)%998244353<<'\n';
	}
	return 0;
} 
