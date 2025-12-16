#include<cstdio>
#include<algorithm>
using namespace std;
int n,a[50005],q,l,r;
unsigned long long ans;
long long mx[50005],pre[50005];
bool f[50005];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;i++)scanf("%d",&a[i]),pre[i]=pre[i-1]+a[i];
	scanf("%d",&q);
	for(int i=1;i<=q;i++){
		scanf("%d %d",&l,&r);
		for(int i=1;i<=n;i++)f[i]=false;
		for(int i=l;i<=r;i++)for(int j=1;j+i-1<=n;j++)for(int k=j;k<=i+j-1;k++){
			if(f[k])mx[k]=max(mx[k],pre[j+i-1]-pre[j-1]);
			else mx[k]=pre[j+i-1]-pre[j-1],f[k]=true;
		}
		// for(int i=1;i<=n;i++)printf("%lld ",mx[i]);
		ans=mx[1];
		for(int i=2;i<=n;i++)ans^=i*mx[i];
		printf("%llu\n",ans);
	}
	return 0;
}
