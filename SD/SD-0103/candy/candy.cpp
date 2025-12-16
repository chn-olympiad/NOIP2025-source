#include<bits/stdc++.h>
#define ll long long
#define se second
#define fi first
#define mp(a,b) make_pair(a,b)
#define F(x,be,ed) for(int x=be;x<=ed;x++)
#define Fb(x,be,ed) for(int x=be;x>=ed;x--)
#define owo puts("---------------owo----------------");
using namespace std;
const int N=2e6+1145; 
const ll inf=1e18;

int n;
ll m;
ll x[N],y[N];
ll mz=inf,ans;

int main(){
   freopen("candy.in","r",stdin);
   freopen("candy.out","w",stdout);
    scanf("%d%lld",&n,&m);
    for(int i=1;i<=n;i++){
    	scanf("%lld%lld",&x[i],&y[i]);
    	mz=min(mz,x[i]+y[i]);
	}
	sort(x+1,x+n+1);
	
	for(int i=0;i<=n;i++){
		m-=x[i];
		if(m<0) break;
		ans=max(ans,1ll*i+m/mz*2ll);
	}
	printf("%lld",ans);
	return 0;
}

