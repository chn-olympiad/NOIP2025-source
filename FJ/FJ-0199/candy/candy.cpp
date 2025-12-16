#include<iostream>
#include<algorithm>
#define int long long
using namespace std;
const int N=2e5+10,inf=1e10;
int n,m,k,a[N],b[N],val=inf,ans;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&a[i],&b[i]);
		val=min(val,a[i]+b[i]);
	}
	sort(a+1,a+1+n);
	int ans=(m/val)*2,cnt=0;
	for(int i=1;i<=n;i++){
		cnt+=a[i];
		if(cnt>m)break;
		if(i+((m-cnt)/val)*2>ans)ans=i+((m-cnt)/val)*2;
	}
	printf("%lld",ans);
	return 0;
}
