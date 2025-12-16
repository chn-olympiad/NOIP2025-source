#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+5;
int n,a[N],b[N];
ll m;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d %d",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%d %d",&a[i],&b[i]);
		b[i]+=a[i];
	}
	sort(a+1,a+n+1);
	sort(b+1,b+n+1);
	ll ans=0;
	for(int i=0;i<=n;i++){
		m-=a[i];
		if(m<0)break;
		ans=max(ans,m/b[1]*2+i);
	}
	printf("%lld",ans);
	return 0;
}