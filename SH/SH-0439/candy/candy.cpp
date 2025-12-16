#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5;
int n,m,a[N],b[N],ans,minn=0x7f7f7f7f,cnt=n+1,t,w,sum[N],M,ans2;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	M=m;
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&a[i],&b[i]);
		minn=min(minn,a[i]+b[i]);
	}
	ans=m/minn*2;
	ans2=ans;
	m%=minn;
	sort(a+1,a+n+1);
    for(int i=1;i<=n;i++){
    	int t=ans2,t2;
    	sum[i]=sum[i-1]+a[i];
    	if(sum[i]<=m){
    		t+=i;
		}else if(sum[i]>M){
			t=0;
		}else{
			t2=(sum[i]-m)/minn*2;
			if((sum[i]-m)%minn) t2+=2;
			t=t-t2+i;
		}
		ans=max(ans,t);
	} 
	printf("%lld\n",ans);
	return 0;
}
