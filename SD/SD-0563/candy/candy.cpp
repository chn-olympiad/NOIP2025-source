#include<bits/stdc++.h>
using namespace std;
long long n,m,q=0,b,x[100100],h[100100];
int z=1;
int main(){
	freopen("candy.in","r",stdin);
freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>b;
		h[i]=x[i]+b;
	}
	if(n==1){
		q=m/h[1];
		q=q*2;
		if(m-q*h[1]>=x[1]) q++;
		cout<<q;
		return 0;
		
	}
	sort(h+1,h+n+1);
	sort(x+1,x+n+1);
	    for(int i=1;i<=n;i++){
	    	while(m>=h[i]||m>=x[z]){
	    		if(h[i]/2<=x[z]){
	    		if(m>=h[i]){
		        	q+=2;
		        	m-=h[i];
	        	}else break;
			}else{
				if(m>=x[z]){
	    		   q++;
	    		   m-=x[z];
	    		   z++;
	    	    }else break;
			}
			}
    	}
	cout<<q;
	
	return 0;
}
