#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

const int MAXN=5010;
const int mod=998244353;

int c,t;
int n,m;

struct node{
	int i,w;
	double xin_jia_bi;
}a[MAXN],a1[MAXN];

ll ans;

void dfs(int k,int w){
	a[k].w=w;
	a[k].xin_jia_bi=1.0*(double)a[k].i/(double)a[k].w;	
//	printf("k=%d w=%d\n",k,w);
	if(k==n){
		for(int i=1;i<=n;i++){
			a1[i].i=a[i].i;
			a1[i].w=a[i].w;
			a1[i].xin_jia_bi=a[i].xin_jia_bi;
//			printf("k=%d w=%d ",i,a[i].w);
//			printf("a1[%d].i=%d ", i,a1[i].i);
//			printf("a1[%d].w=%d\n", i,a1[i].w);
		}
		for(int i=1;i<=n;i++){
			for(int j=1;j<=n;j++){
				if(j!=i){
					if(a1[i].xin_jia_bi<a1[j].xin_jia_bi){
						int wi=a1[i].w;
						int ii=a1[i].i;
						double xin=a1[i].xin_jia_bi;
						a1[i].i=a1[j].i;
						a1[i].w=a1[j].w;
						a1[i].xin_jia_bi=a1[j].xin_jia_bi;
						a1[j].i=ii;
						a1[j].w=wi;
						a1[j].xin_jia_bi=xin;						
					}
					if(a1[i].xin_jia_bi==a1[j].xin_jia_bi){
						if(a1[i].i<a1[j].i){
							int wi=a1[i].w;
							int ii=a1[i].i;
							double xin=a1[i].xin_jia_bi;
							a1[i].i=a1[j].i;
							a1[i].w=a1[j].w;
							a1[i].xin_jia_bi=a1[j].xin_jia_bi;
							a1[j].i=ii;
							a1[j].w=wi;
							a1[j].xin_jia_bi=xin;							
						}
					}
				}
			}
			
		}
		ll total=0,total1=0,mi=m;
		for(int i=n;i>=1;i--){
			if(mi>=a1[i].w){
				total+=a1[i].i;
				mi=mi-a1[i].w;
			}
//			printf("a1[%d].i=%d ", i,a1[i].i);
//			printf("a1[%d].w=%d\n", i,a1[i].w);
		}
		for(int i=1;i<=n;i++){
			for(int j=1;j<=n;j++){
				if(j!=i){
					if(a1[i].i<a1[j].i){
						int wi=a1[i].w;
						int ii=a1[i].i;
						double xin=a1[i].xin_jia_bi;
						a1[i].i=a1[j].i;
						a1[i].w=a1[j].w;
						a1[i].xin_jia_bi=a1[j].xin_jia_bi;
						a1[j].i=ii;
						a1[j].w=wi;
						a1[j].xin_jia_bi=xin;						
					}
				}
			}
		}
		mi=m;
		for(int i=n;i>=1;i--){//???
			if(mi>=a1[i].w){
				mi=mi-a1[i].w;
				total1+=a1[i].i;
//				printf("total1=%d ",total1);
			}
//			printf("a1[%d].i=%d\n", i,a1[i].i);
		}
//		printf("total=%d total1=%d\n",total,total1);
		if(total>=total1) ans=(ans+1)%mod;
//		puts("----------------------------------------------");
		return;
	}

	
	dfs(k+1,1);
	dfs(k+1,2);
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		ans=0;
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i].i);
			a1[i].i=a[i].i;
		}
		dfs(0,1);
		printf("%d\n",ans);
	}
	return 0;
}

