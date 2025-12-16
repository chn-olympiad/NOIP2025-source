#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll INF=1e18;
const int maxn=1e5+10;
int n;
ll m,ans;
ll x[maxn],y[maxn],c;

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);c=INF;
	for(int i=1;i<=n;i++) scanf("%lld%lld",&x[i],&y[i]);
	for(int i=1;i<=n;i++) c=min(c,x[i]+y[i]);
	sort(x+1,x+n+1);ans=(m/c)*2;
	for(int i=1;i<=n;i++){
		m-=x[i];if(m<0) break;
		ans=max(ans,i+(m/c)*2);
	}
	printf("%lld\n",ans);
	return 0;
}
