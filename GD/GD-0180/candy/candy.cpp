#include<bits/stdc++.h>
#define LL long long
using namespace std;
const int N=200010;
int n,p;
LL m,ans,as,tmp;
LL x[N],y[N],a[N],s[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&x[i],&y[i]);
		a[i]=x[i]+y[i];
	}
	sort(a+1,a+n+1);
	sort(x+1,x+n+1);
	for(int i=1;i<=n;i++){
		s[i]=x[i]+s[i-1];
	}
	for(int i=0;i<=n;i++){
		if(m-s[i]<0)break;
		tmp=(m-s[i])%a[1];
		as=(m-s[i])/a[1]*2+i;
		ans=max(ans,as);
	}
	printf("%lld\n",ans);
	return 0;
}
