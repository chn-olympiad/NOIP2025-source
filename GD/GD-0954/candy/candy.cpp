#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=1e5+5;
ll m,p[N],ans,mn=1e18;
int n;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;++i){
		ll y;
		scanf("%lld%lld",&p[i],&y);
		mn=min(mn,p[i]+y);
	}
	sort(p+1,p+1+n);
	ans=(m/mn)*2;
	for(int i=1;i<=n;++i){
		if(m<p[i])break;
		m-=p[i];
		ans=max(ans,i+(m/mn)*2);
	}
	printf("%lld",ans);
	return 0;
}
