#include<bits/stdc++.h>
using namespace std;
int n,m,c,t,f[50001];
bool cmp(int a,int b){
	return a>b;
}
long long jc[50001];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&t);
	for(int i=2;i<=5000;i++)jc[i]=(2*jc[i-1])%998244353;
	while(t--){
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++)scanf("%d",&f[i]);
		sort(f+1,f+n+1,cmp);
		if(m!=2){
			printf("%lld\n",jc[n]);
			continue;
		}
		if(f[1]<=f[3]*2)printf("%lld\n",jc[n]);
		else if(f[1]<f[2]*2){
			if(f[1]<=f[2]+f[3])printf("%lld\n",jc[n]);
			else printf("%lld\n",jc[n-1]);
		}
		else printf("%lld\n",jc[n]);
	}
	return 0;
}
