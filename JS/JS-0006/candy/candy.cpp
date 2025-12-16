#include<stdio.h>
#include<algorithm>
#define M 100005
using namespace std;
using ll=long long;
int n,a[M],b[M];
ll m;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	int mn=2e9;
	for(int i=1;i<=n;++i) scanf("%d%d",a+i,b+i),mn=min(mn,a[i]+b[i]);
	sort(a+1,a+n+1);
	ll s=0,ans=0;
	for(int i=0;i<=n;++i){
		if(i) s+=a[i];
		if(s>m) break;
		ans=max(ans,i+((m-s)/mn)*2);
	}
	printf("%lld",ans);
}