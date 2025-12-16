#include<bits/stdc++.h>
using namespace std;
int c,t; 
int n,m; 
int a[5005];
long long kuai(int n){
	if(n==0)return 1;
	if(n%2==0)return kuai(n/2)*kuai(n/2)%998244353;
	return kuai(n/2)*kuai(n/2)*2%998244353;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		long long ans=1;
		scanf("%d%d",&n,&m);
		bool b=0; 
		for(int i=1;i<=n;i++) {
			scanf("%d",&a[i]);
			if(a[i]!=a[i-1])b=1;
		}
		ans=kuai(n);
		if(n==0)printf("%lld\n",ans);
		else printf("%lld\n",ans/2);
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
