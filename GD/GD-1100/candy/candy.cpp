#include<bits/stdc++.h>
using namespace std;
#define int long long
#define N 200005
int n,m,a[N],db=LLONG_MAX,ans;
signed main(){
//	freopen("candy7.in","r",stdin);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1,b;i<=n;i++) cin>>a[i]>>b,db=min(db,a[i]+b);
	sort(a+1,a+n+1);
	for(int i=0,pre=0;i<=n;i++){
		pre+=a[i];
		if(m>=pre) ans=max(ans,i+(m-pre)/db*2);
	}
	printf("%lld\n",ans);
	return 0;
} 
