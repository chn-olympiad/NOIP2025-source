#include<bits/stdc++.h>
using namespace std;
const int N=2e5;
int n;
long long m;
long long x[N],y[N],sum[N];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	long long sumi=1e18;
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&x[i],&y[i]);
		sum[i]=x[i]+y[i];
		sumi=min(sumi,sum[i]);
	}
	sort(x+1,x+n+1);
	long long ans=-1;
	long long sum=0;
	long long cnt=-1;
	for(int i=0;i<=n;i++){
		sum+=x[i];
		cnt++;
		ans=max(ans,cnt+2*(m-sum-(m-sum)%sumi)/sumi);
	}printf("%lld",ans);
return 0;
}

