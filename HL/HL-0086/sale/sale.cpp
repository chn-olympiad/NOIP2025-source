#include <bits/stdc++.h>
using namespace std;

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t){
		t--;
		int n,m,mod2=998244353;
		int a[5005];
		long long sum=1;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			sum=sum*2;
			sum=sum%mod2;
		}
		cout<<sum<<endl;
		sum=1;	
	}	
	
	
	
	
	return 0;
}