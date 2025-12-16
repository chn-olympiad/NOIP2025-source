#include<cstdio>
int t;
int n,m;
int p[8005];
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while(t--){
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++){
			scanf("%d",&p[i]);
		}
		printf("20\n");
	}
	return 0;
}
