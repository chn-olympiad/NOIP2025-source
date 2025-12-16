#include<cstdio>
#include<memory.h>
#include<algorithm>
int n,a[50010],q,L[1050],R[1050];
long long int sum[50010],K[50050];
long long unsigned int ans[1050];
void init(){
	scanf("%d",&n);
	for(int i=1;i<=n;i++) scanf("%d",&a[i]);
	scanf("%d",&q);
	for(int i=1;i<=q;i++) scanf("%d%d",&L[i],&R[i]);
}
void process(){
	for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
	for(int i=1;i<=q;i++){
		for(int j=1;j<=n;j++) K[j]=-9223372036854775807;
		//printf("Now Question:%d-%d\n",L[i],R[i]);
		for(int l=1;l<=n+1-L[i];l++){
			for(int r=L[i]-1+l;r-l+1<=R[i]&&r<=n;r++){
				long long int nowK=sum[r]-sum[l-1];
				//printf("Now area:%d-%d ,k=%lld\n",l,r,nowK);
				for(int j=l;j<=r;j++) K[j]=std::max(K[j],nowK);
			}
		}
		//printf("Now K:");
		//for(int j=1;j<=n;j++) printf("%d ",K[j]);
		//puts("");
		ans[i]=K[1];
		for(int j=2;j<=n;j++) ans[i]^=(j*K[j]*1LL);
	}
}
void print(){
	for(int i=1;i<=q;i++) printf("%llu\n",ans[i]);
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	init();
	process();
	print();
	return 0;
}
