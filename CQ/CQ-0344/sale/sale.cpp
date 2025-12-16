#include<bits/stdc++.h>
using namespace std;
int a[5005];
long long ksm(int zs){
	if(zs==0)
		return 1;
	long long jg=ksm(zs/2);
	jg=jg*jg%998244353;
	if(zs%2)
		jg=jg*2%998244353;
	return jg;
}
int main(){
	int c,t;
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&t);
	for(int i=0,n,m;i<t;i++){
		scanf("%d%d",&n,&m);
		for(int j=0;j<n;j++)
			scanf("%d",&a[j]);
		printf("%lld\n",ksm(n));
	}
	return 0;
}
