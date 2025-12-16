#include<stdio.h>
#include<algorithm>

using namespace std;

#define ll long long

const int N=100005;

int n;
ll a[N],b[N],v,w,ans;

signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);

	int i;
	scanf("%d%lld",&n,&w);

	for(i=1;i<=n;i++){
		scanf("%lld%lld",&a[i],&b[i]);
		b[i]+=a[i];
	}

	v=b[1];

	for(i=2;i<=n;i++) v=min(v,b[i]);

	ans=w/v*2;
	sort(a+1,a+n+1);
	
	for(i=1;i<=n;i++){
		w-=a[i];

		if(w<0) break;

		ans=max(ans,i+w/v*2);
	}

	printf("%lld\n",ans);
	return 0;
}