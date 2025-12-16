#include<bits/stdc++.h>
using namespace std;
long long n,m,a[100100],minn=0x3f3f3f3f3f3f3f3f,ans;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	long long ta;
	for(int i=1;i<=n;++i){
		scanf("%lld%lld",&a[i],&ta);
		minn=min(ta+a[i],minn);
	}
	sort(a+1,a+n+1);
	for(int i=0;i<=n;++i){
		if(a[i]>m)
		break;
		ans=max(ans,i+(((m-a[i])/minn)<<1));
		a[i+1]+=a[i];
	}
	printf("%lld\n",ans);
	return 0;
}