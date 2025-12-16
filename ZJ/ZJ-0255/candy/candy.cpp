#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m,a[100005],p[100005],mi=0x3f3f3f3f3f3f3f3f,ans,sum=0;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1,y;i<=n;i++){
		scanf("%lld%lld",&a[i],&y);
		y+=a[i];
		mi=min(mi,y);
	}
	sort(a+1,a+1+n);
	ans=((int)(m/mi))*2ll;
	for(int i=1;i<=n;i++){
		sum+=a[i];
		ans=max(ans,i+((int)((m-sum)/mi))*2ll);
	}
	printf("%lld",ans);
	return 0;
}
//8:57 OK 100pts
