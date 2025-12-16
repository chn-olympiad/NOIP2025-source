#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=100009;
ll n,m,cnt,id=1,ans,x[N],s[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(ll i=1,y;i<=n;++i)scanf("%lld%lld",&x[i],&y),s[i]=x[i]+y;
	sort(s+1,s+n+1),sort(x+1,x+n+1);
	while(id<=n&&x[id]<s[1]){
		ans=max(ans,cnt+m/s[1]*2);
		if(m>=x[id])m-=x[id],++cnt;
		++id;
	}ans=max(ans,cnt+m/s[1]*2);
	printf("%lld",ans);
	return 0;
}
