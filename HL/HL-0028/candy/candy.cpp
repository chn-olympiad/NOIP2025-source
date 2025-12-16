#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int N=1e5+5;
int n;
ll m,x[N],y[N],ans,minn=0x3f3f3f3f3f3f3f3f,tmp,cnt;
vector<ll> e;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d",&n);
	scanf("%lld",&m);
	for (int i=1;i<=n;++i){
		scanf("%lld %lld",&x[i],&y[i]);
		minn=min(minn,x[i]+y[i]);
		e.push_back(x[i]);
	}
	sort(e.begin(),e.end());
	ans=(m/minn)*2;
	for (ll u:e){
		tmp+=u;
		if (tmp>m)
			break;
		++cnt;
		if (cnt+((m-tmp)/minn)*2>ans)
			ans=cnt+((m-tmp)/minn)*2;
	}
	printf("%lld",ans);
	return 0;
}