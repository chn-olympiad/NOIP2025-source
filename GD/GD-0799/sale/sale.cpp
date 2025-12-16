#include<bits/stdc++.h>
using namespace std;
int c,t;



int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		int n,m,ans=1;
		int a[10000]={0},w1[10000]={0},w2[10000]={0};
		cin>>n>>m;
		for(int j=1;j<=n;j++){
			cin>>a[i];
			w1[i]=a[i]/1;
			w2[i]=a[i]/2;
		}

		for(int j=1;j<=n;j++){
				ans=ans*2;
		
			}
	
		cout<<ans;
			
	}
		
			
		
		
		
		
		
		
		
	
	return 0;
}
