#include<bits/stdc++.h>
#define LL long long
using namespace std;
const int N=5e4+7,Q=1025;
LL n,q,k[N][Q],a[N],L[Q],R[Q],vis[Q];
void check(LL x){
	LL sum=0;
	for(int i=1;i<=n;i++){
		k[i][x]=0x3f3f3f3f;
		k[i][x]-=2*k[i][x];
	}
	for(int i=1;i<=n;i++){
		if(i<=x){
			sum+=a[i];
			if(i!=x)continue;
		}
		for(int j=i-x+1;j<=i;j++){
			//k[i][x]=-0x3f3f3f3f;
			k[j][x]=max(k[j][x],sum);
		}
		sum-=a[i-x+1];sum+=a[i+1];
	}
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%lld",&n);
	for(int i=1;i<=n;i++){
		scanf("%lld",&a[i]);
	}
	scanf("%lld",&q);
	for(int i=1;i<=q;i++){
		scanf("%lld%lld",&L[i],&R[i]);
		for(int j=L[i];j<=R[i];j++){
			if(vis[j])continue;
			check(j);//cout<<1;
			vis[j]=1;
		}
	}
	for(int i=1;i<=q;i++){
		unsigned LL sum=0;
		for(int o=1;o<=n;o++){
			LL ko=-0x3f3f3f3f;
			for(int j=L[i];j<=R[i];j++){
				ko=max(ko,k[o][j]);//printf("%lld ",k[o][j]);
			}
			//printf("%lld ",ko);
			sum=sum^(ko*o);
		}
		printf("%llu\n",sum);
	}
	return 0;
}
