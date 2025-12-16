#include<bits/stdc++.h>
#define ll long long
#define ull unsigned ll
using namespace std;
namespace qwq {
const int N=1e5+10;
int n,m,a[N];
ll s[N];
void mian() {
	scanf("%d",&n);
	for(int i=1;i<=n;i++) scanf("%d",&a[i]),s[i]=s[i-1]+a[i];
	scanf("%d",&m);
	for(int l,r;m--;) {
		scanf("%d%d",&l,&r);
		ull as=0;
		for(int i=1;i<=n;i++) {
			ll mx=-1e18;
			for(int j=1;j<=i;j++) for(int k=i;k<=n;k++) if(k-j+1>=l&&k-j+1<=r) mx=max(mx,s[k]-s[j-1]);
			as^=1ll*i*mx;
		}
		printf("%llu\n",as);
	}
}

}
int main() {
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int t=1;
	while(t--) qwq::mian();
}
