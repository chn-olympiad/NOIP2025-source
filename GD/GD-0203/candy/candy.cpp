#include<bits/stdc++.h>
#define int long long
using namespace std;
const int inf=1e18;
const int N=1e5+10;
int n,m;
struct Node {
	int x,y;
} a[N];
inline bool cmp(Node x,Node y) {
	if(x.x!=y.x)
		return x.x<y.x;
	return x.y<y.y;
}
signed main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	int minx=inf;
	for(int i=1;i<=n;i++) {
		scanf("%lld%lld",&a[i].x,&a[i].y);
		minx=min(a[i].x+a[i].y,minx);
	}
	sort(a+1,a+1+n,cmp);
	int ans=m/minx*2,sum=0;
	for(int i=1;i<=n;i++) {
		sum+=a[i].x;
		ans=max((m-sum)/minx*2+i,ans);
	}
	printf("%lld\n",ans);
	return 0;
} 
