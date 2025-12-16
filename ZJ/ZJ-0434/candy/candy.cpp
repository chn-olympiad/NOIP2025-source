#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=2e5+10,inf=2e18+7;
int ans,n,m,y,fs[N],mi;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);mi=inf;
	for (int i=1;i<=n;i++) scanf("%lld%lld",&fs[i],&y),mi=min(mi,fs[i]+y);
	sort(fs+1,fs+n+1);
	ans=(m/mi)*2;
	for (int i=1;i<=n;i++)
		m-=fs[i],ans=max(ans,(m/mi)*2+i);
	printf("%lld\n",ans);
	return 0;
}
// recall.cpp
// Where should I stay?I asked myself.
// 12min
