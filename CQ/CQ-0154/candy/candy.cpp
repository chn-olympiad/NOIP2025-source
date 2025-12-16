#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+10,INF=2e9+10;
int n,m;
int minn=INF,id;
struct node{
	int x,y;
}a[N];
bool cmp(node q,node w){
	return q.x<w.x;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&a[i].x,&a[i].y);
		if(a[i].x+a[i].y<minn)minn=a[i].x+a[i].y,id=i;
	}
	int res=m;
	sort(a+1,a+n+1,cmp);
	int ans=2 * (res / minn);
	for(int i=1;i<=n;i++){
		res-=a[i].x;
		if(res<0)break;
		ans=max(ans,i + 2 * (res / minn) );
	}
	printf("%lld",ans);
	return 0;
}
