#include<bits/stdc++.h>
#define ll long long
#define N 100005
using namespace std;
int n;
ll x[N],y[N],z[N],m,ans=0,k=1e18;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	x[0]=0;
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&x[i],&y[i]);
		k=min(k,x[i]+y[i]);
	}
	sort(x+1,x+n+1);
	ll sum,cnt=0;
	for(int i=0;i<=n;i++){
		cnt+=x[i];
		sum=i+((m-cnt)/k)*2;
		if(sum>ans)ans=sum;
	}
	printf("%lld",ans);
	return 0;
}
