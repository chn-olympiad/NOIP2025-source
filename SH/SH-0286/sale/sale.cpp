#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t,n,m;
	int a[5005];
	scanf("%d%d",&c,&t);
	for(int i=0;i<t;i++){
		int ans=1;
		scanf("%d%d",&n,&m);
		for(int j=1;j<=n;j++){
			scanf("%d",&a[j]);
			ans*=2;
			ans%=998244353;
		} 
		printf("%d\n",ans); 
	}
	return 0;
}
