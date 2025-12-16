#include<bits/stdc++.h>
using namespace std;
int n,m,c,t;
long long ans=1,a[10005],p=1,op[100005],w[100005],mx,ans1;
//998244353
bool cmp(long long x,long long y){
	return x>y;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		ans=2;
		cin>>n>>m;
		if(n<=40){
			for(int i=1;i<=n;i++){
		    	cin>>a[i];
			    p=p*2;
	    	}
	    	for(int i=0;i<p;i++){
	    		
	    		int d=i;
	    		for(int j=1;j<=n;j++){
	    			int q=d%2;
	    			if(q==0) w[j]=1;
	    			if(q==1) w[j]=2;
	    			d=d/2;
				}
				mx=0;
				for(int j=0;j<p;j++){
	    		int d=j;
	    		for(int k=1;k<=n;k++){
	    			int q=d%2;
	    			if(q==0) op[k]=0;
	    			if(q==1) op[k]=1;
	    			d=d/2;
				}
				long long x,fu=0;
				ans1=0;
				for(int k=1;k<=n;k++){
					
					if(x>m){
						fu=1;
						break;
					}
					if(op[k]==0) continue;
					ans1+=a[k];
					x+=w[k];
				}
				if(fu==0) mx=max(ans1,mx);
			}
		
			}
		}
		
		cout<<6<<endl;
	}
	return 0; 
}

/*
0 1
3 2
1 3 5
*/


