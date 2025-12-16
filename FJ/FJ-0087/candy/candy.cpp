#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
int n;
long long m,sum,R,ans;
struct node {
	long long x,y;
}a[N];
bool cmp(node x,node y) {
	return x.x+x.y<y.x+y.y;
}
bool cmp2(node x,node y) {
	return x.x<y.x;
}
int main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++) scanf("%lld%lld",&a[i].x,&a[i].y);
	sort(a+1,a+n+1,cmp);
	sort(a+2,a+n+1,cmp2);
	R=m/(a[1].x+a[1].y);
	if(m-R*(a[1].x+a[1].y)>=a[1].x) ans=2*R+1;
	else ans=2*R;
	for(int j=2;j<=n;j++) {
		sum+=a[j].x;
		if(m<sum) break;
		R=(m-sum)/(a[1].x+a[1].y);
		if(m-sum-R*(a[1].x+a[1].y)>=a[1].x) ans=max(ans,2*R+j);
		else ans=max(ans,2*R+j-1);
	}
	printf("%lld",ans);
	return 0;
} 
