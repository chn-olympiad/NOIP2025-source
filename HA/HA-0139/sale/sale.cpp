#include<bits/stdc++.h>
using namespace std;
long long t;
long long c,n,m;
long long a[50000];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		int flag=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(a[i]!=a[i-1] and i>=2) flag=1;
		}
		cout<<n%998244353;
		
	}
	return 0;
} 
