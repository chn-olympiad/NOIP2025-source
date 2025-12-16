#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,m;
int x[100200],y[100200];
int ans=0;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;++i){
		cin>>x[i]>>y[i];
	}
	if(n==1){
		while(m>0){
			if(m>=x[1]){
				m=m-x[1];
				ans++;
			if(m>=y[1]){
				m=m-y[1];
				ans++;}
				else break;
			}
			else break;
		}
}else	if(n==2){
		int a1,a2,a3,a4;
		a1=x[1]+y[1];
		a2=x[2]+y[2];
		a3=min(a1,a2);
		a4=min(x[1],x[2]);
		while(m>0){
			if(m>=a3){
				m=m-a3;
				ans+=2;
				}
			else if(m>=a4){
				m=m-a4;
				ans+=1;
				if(m>=max(x[1],x[2])){
					m=m-max(x[1],x[2]);
					ans+=1;
					break;
					}
				else break;
				}
			else break;
			
			}
	
	
		
		
	
}
cout<<ans;

return 0;
}
