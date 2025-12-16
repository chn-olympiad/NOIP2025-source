#include<iostream>
#include<cstdio>
#define ll long long
using namespace std;
const int MAXN=1e6+5;
int n,a[MAXN];
int q;
int l[MAXN],r[MAXN];
ll ans[MAXN],pr[MAXN];
ll now[MAXN];
int qu[MAXN],ql,qr;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;i++){
		scanf("%d",&a[i]);
		pr[i]=pr[i-1]+a[i];
	}
	int q;
	scanf("%d",&q);
	while(q--){
		int l,r;
		scanf("%d%d",&l,&r);
		for(int i=1;i<=n;i++){
			ans[i]=-1e18;
		}
		for(int i=l;i<=r;i++){
			ql=1,qr=0;
			for(int j=i;j<=n;j++){
				now[j-i+1]=pr[j]-pr[j-i];
			}
			for(int j=1;j<=n;j++){
				while(ql<=qr&&qu[ql]+i-1<j)ql++;
				if(j<=n-i+1){
						
					while(ql<=qr&&now[qu[qr]]<now[j])qr--;
					qu[++qr]=j;
//					printf("ins %lld ",now[j]);
				}
//				printf("%lld\n",now[qu[ql]]);
				ans[j]=max(ans[j],now[qu[ql]]);
			//	printf("%lld ",ans[j]);
			}//printf("\n");
		}
		unsigned ll ret=0;
		for(int i=1;i<=n;i++){
//			printf("%lld ",ans[i]);
			ret^=((unsigned ll)i*ans[i]);
		}
		printf("%llu\n",ret);
	}
}
