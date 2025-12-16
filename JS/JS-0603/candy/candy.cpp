#include<bits/stdc++.h>
#define int long long
using namespace std;
const int MAXN=1e5+5;
int n,m;
int xx[MAXN],yy[MAXN];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	int minn=2e18;
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&xx[i],&yy[i]);
		yy[i]+=xx[i];
		minn=min(minn,yy[i]);
	}
	sort(xx+1,xx+n+1);
	int ans=0;
	for(int i=0;i<=n;i++){
		if(i>=1){
			xx[i]+=xx[i-1];
		}
		if(xx[i]>m){
			break;
		}
		ans=max(ans,i+(m-xx[i])/minn*2);
	}
	printf("%lld",ans);
	return 0;
}