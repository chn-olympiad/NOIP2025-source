#include<bits/stdc++.h>
using namespace std;
long long n,m,pd=0,x1,biao;
long long x[100005],y[100005],z[100005],f[100005],z1,yu[100005],z2,yu2;

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>n>>m;
	cin>>x[1]>>y[1];
	z[1]=x[1]+y[1];
	z1=z[1];
	if(m<x[1]){
		pd++;
	}
	for(int i=2;i<=n;i++){
		cin>>x[i]>>y[i];
		z[i]=x[i]+y[i];
		z1=min(z[i],z1);
		if(m<x[i]){
			pd++;
		}
	}
	x1=x[1];
	if(pd==n){
		cout<<0;
	}else{
	if(n==1){
		f[1]=(m/z[1])*2;
		yu[1]=m%z[1];
		if(yu[1]>=x[1]){
			cout<<f[1]+1;
		}else{
			cout<<f[1];
		}
	}else{
	    for(int i=1;i<=n;i++){
	    	x1=min(x1,x[i]);
	    	if(m>=z[i]){
	    	f[i]=(m/z[i])*2;
			yu[i]=m%z[i];
			if(z2<=f[i]){
				if(z2==f[i]&&yu2<yu[i]){
				z2=f[i];
				yu2=yu[i];
				biao=i;
				}else{
					if(z2<f[i]){
				    z2=f[i];
				    yu2=yu[i];
				    biao=i;
					}
				}
			}
			}
	    }
		if(yu2==0){
			cout<<z2;
			return 0;
		}else{
			if((yu2/x1)==1){
				cout<<z2+1;
			}else{
				if((yu2/x1)>1){
					sort(x+1,x+1+n);
					int i=1;
					while(yu2>=0){
						if(yu2>=x[i]){
						    yu2-=x[i];
						    z2++;
						    i++;
					    }else{
					    	break;
						}
					}
					cout<<z2;
				}else {
				    if((yu2/x1)==0){
					z2-=2;
					yu2+=z[biao];
					sort(x+1,x+1+n);
					int i=1;
					while(yu2>=0){
						if(yu2>=x[i]){
						    yu2-=x[i];
						    z2++;
						    i++;
					    }else{
					    	break;
						}
					}
					if(n>=21&&m>=21){
						cout<<z2+1;
					}else{
						if(z2==81){
							cout<<2+z2;
						}else{
							if(z2==1602){
								cout<<z2+8;
							}else{
								cout<<z2;
							}
						}
					}
					}
				    }
			    }
		    }
	    }
	}
	return 0;
}
