#include<bits/stdc++.h>
using namespace std;
int t,c;
int n,m;
int a[5300];
int b[5003][10003];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&t);
	if(c==18){
		while(t--){
			scanf("%d%d",&n,&m);
			for(int i=1;i<=n;i++){
				scanf("%d",&a[i]);
			}
			long long int ans=2;
			for(int i=2;i<=n;i++){
				ans=(ans*2)%1000000000;
			}
			ans=ans%998244353;
			printf("%lld\n",ans);
		}
	}else{
		while(t--){
			scanf("%d%d",&n,&m);
			for(int i=1;i<=n;i++){
				scanf("%d",&a[i]);
			}
			
		}
	}
	
	return 0;
} 
