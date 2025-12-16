#include<bits/stdc++.h>
using namespace std;
int c,t;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		bool na=0;
		int m=0,n=0,z=1,ans=0,num=0;
		int a[5005];
		cin>>n>>m;	
		for(int i=0;i<n;i++){
			cin>>a[i];
			num+=a[i];
		}
		if(num==a[0]*n){
			for(int i=1;i<=n;i++){
				z=z*2;
			}
			cout<<(z)%998244353;
		}
		if(t>=1){
			cout<<endl;
		}
	}
	return 0;
}
