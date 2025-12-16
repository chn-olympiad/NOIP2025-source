#include <bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=100100;
int n,minv=INT_MAX,a[N],b[N];
ll m,ans;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%d%d",&a[i],&b[i]);
		minv=min(minv,a[i]+b[i]);
	}
	sort(a+1,a+n+1);
	for(int i=0;i<=n;i++){
		m-=a[i];
		if(m<0) break;
		ans=max(ans,i+m/minv*2);
	}
	printf("%lld",ans);
}
