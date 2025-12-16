#include<bits/stdc++.h>
using namespace std;
int c,t;
struct candy{
	int a;
	int b;
};
bool cmp(candy a,candy b){
	return a.a<=b.a;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	if(c==0){
		
	}
	if(c<=6){
		while(t--){
			int n,m;
			candy ca[5005];
			cin>>n>>m;
			for(int i=1;i<=n;i++){
				cin>>ca[i].a;
				ca[i].b=i;
			}
			sort(c,c+n+1,cmp);
		}
	}
	else if(c<=9){
		while(t--){
			int n,m;
			int t[5005];
			cin>>n>>m;
			for(int i=1;i<=n;i++){
				cin>>t[i];
			}
			sort(c,c+n+1);
			
		}
	}
	else if(c<=12){
		while(t--){
			
		}
	}
	else if(c<=13){
		while(t--){
			
		}
	}
	else if(c<=15){
		while(t--){
			
		}
	}
	else if(c<=16){
		while(t--){
			int n,m;
			cin>>n>>m;
			int ans=1;
			for(int i=1;i<=n;i++){
				ans*=2;
				ans=ans%998244353;
			}
			cout<<ans;
		}
	}
	else if(c<=17){
		while(t--){
			int n,m;
			candy ca[5005];
			cin>>n>>m;
			int ans=1;
			for(int i=1;i<=n;i++){
				ans*=2;
				ans=ans%998244353;
			}
			for(int i=1;i<n;i++){
				if(ca[i].a*2>ca[i+1].a)ans--;
			}
			if(ans<0)ans+=998244353;
			cout<<ans;
		}
	}
	else if(c<=18){
		while(t--){
			
		}
	}
	else if(c<=20){
		while(t--){
			
		}
	}
	else{
		while(t--){
			
		}
	}
	return 0;
}
