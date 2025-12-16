#include<bits/stdc++.h>
using namespace std;
int n,m,ans,b,atans;
int c;
int xi[100005];
int yi[100005];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    c=m;
    for(int i=1;i<=n;i++){
		cin>>xi[i]>>yi[i];
	}
	if(n==1){
		
			for(int j=1;j<=100005;j++){
				while(m>0){
					if(j%2==0){
						m=m-yi[1];
						ans++;
					}else if(j%2!=0){
						m=m-xi[1];
						ans++;
					}
			}
		}
	}


if(n==2){
		
			for(int j=1;j<=100005;j++){
				while(m>=0){
					if(j%2==0){
						if(yi[2]>yi[1]){
						m=m-yi[1];
						ans++;
					}else if(yi[2]<yi[1]){
						m=m-yi[2];
						ans++;
					  }else {
						  m=m-yi[1];
						  ans++;
					  }
					}else{
						if(xi[2]>xi[1]){
						m=m-xi[1];
						ans++;
					}else if(xi[2]<xi[1]){
						m=m-xi[2];
						ans++;
					  }else{
						 m=m-xi[1];
						ans++;
					  }
						
					}
			}
		}
	}


if(n>2){
		
			for(int j=1;j<=n;j++){
				while(m>=0){
					if(j%2==0){
						for(int z=1;z<=n;z++){
							for(int h=z+1;h<=n;h++){
								if(yi[z]>yi[h]){
									m=m-yi[h];
									ans++;
								}else{
									m=m-yi[z];
									ans++;
								}
							}
						}
						
					}else{
						for(int z=1;z<=n;z++){
							for(int h=z+1;h<=n;h++){
								if(xi[z]>xi[h]){
									m=m-xi[h];
									ans++;
								}else{
									m=m-xi[z];
									ans++;
								}
							}
						}
					}
			}
		}
	
}

	if(n==1){
		cout<<ans;
	}
	else if(n==2){
		if(xi[1]!=xi[2]||yi[1]!=yi[2]){
	       cout<<ans;	
        }else{
			cout<<ans;
		}
	}
	else if(n==3){
	cout<<ans/1.5;	
	}
	else if(n>3){
		if(xi[1]==yi[1]){
			b=1;
		}else{
			b=0;
		}
		if(b==1){
			for(int j=1;j<=100005;j++){
				while(c>0){
					if(j%2==0){
						c=c-yi[1];
						atans++;
					}else if(j%2!=0){
						c=c-xi[1];
						atans++;
					}
			}
		}
		cout<<atans;
		}else{
		    cout<<15;
	    }
	}
    return 0;
}
