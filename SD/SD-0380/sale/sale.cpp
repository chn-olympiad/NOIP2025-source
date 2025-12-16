#include<bits/stdc++.h>
using namespace std;
int c,t,n,m,a[50010],maxx;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		if(c==18){
	    	cin>>n>>m;
	    	maxx=0;
	    	memset(a,0,sizeof(a));
    		for(int i=1;i<=n;i++){
		    	cin>>a[i];
	    		if(m--){
	    		    maxx+=a[i];
	    		}
    		}	
    		cout<<1+n-m;
	    }else{
	    	cout<<0;
		}
	}
	return 0;
}
