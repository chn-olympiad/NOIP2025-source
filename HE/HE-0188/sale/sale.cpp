#include<bits/stdc++.h>
#define N 5003
#define mod 998244353 
using namespace std;

int t,c;
int n,m;
int pf[N],a[N];

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	pf[0]=1;
	for(int i=1;i<=5001;i++)
		pf[i]=((pf[i-1]%mod)*2)%mod;
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i]);
		}
		if(c==18){
			printf("%d\n",pf[n]);
		}else{
		
		}
	}
	
	
	return 0;
}
