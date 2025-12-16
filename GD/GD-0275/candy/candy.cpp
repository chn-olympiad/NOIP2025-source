#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5;
int n,m,mi=1e18,sum,ans;
struct vv{
	int x,y;
}a[N];
bool cmp(vv x,vv y){
	return x.x<y.x;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&a[i].x,&a[i].y);
		mi=min(mi,a[i].x+a[i].y);
	} 
	sort(a+1,a+n+1,cmp);
	for(int i=0;i<=n;i++){
		sum+=a[i].x;
		ans=max(ans,i+((m-sum)/mi)*2);
	}
	printf("%lld",ans);
	return 0;
}
