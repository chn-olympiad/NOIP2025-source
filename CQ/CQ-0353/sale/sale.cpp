#include<bits/stdc++.h>
using namespace std;
int t,c,n,m,g,ans,cnt,a[500005];
const int mod=998244353;
int ppww(int n,int k){
    for(int i=1;i<=k;i++){
    	n=n*n%mod;
	}
	if(k==0) n=1;
	return n;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
    scanf("%d%d",&c,&t);
    while(t--){
    	g=0;
    	ans=0;
    	scanf("%d%d",&n,&m);
    	for(int i=1;i<=n;i++){
    		scanf("%d",&a[i]);
    		if(a[i]!=a[i-1]&&i!=1){
    			g=1;
			}
		}
		if(g==0){
			ans=ppww(2,n);
			printf("%d\n",ans);
		}
			
	}


	return 0;
}

