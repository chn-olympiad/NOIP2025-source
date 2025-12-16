#include<stdio.h>
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	scanf("%d",&t);
	while(t--){
		long long n,m,p;
		scanf("%lld %lld",&n,&m);
		for(int i=2;i<=n;i++){
			scanf("%lld",&p);
		}
		printf("%lld\n",(long long)n*(n-1)/2);
	}
	return 0;
}
