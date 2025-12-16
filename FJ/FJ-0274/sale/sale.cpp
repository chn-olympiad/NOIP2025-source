#include<bits/stdc++.h>
using namespace std;
long long c,t,n,m,a[5005],ans=1;
      int main(){
      	freopen("sale.in","r",stdin);
      	freopen("sale.out","w",stdout);
        cin>>c>>t;
        cin>>n>>m;
        for(int i=1;i<=n;i++)cin>>a[i];
        for(int i=1;i<=n;i++){
        	ans%=998244353;
        	ans*=2;
		}
		cout<<ans;
      	return 0;
	  }
	  
	  
	  
	  
	  
	  
	  
	  

	  
	  
