#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+10,INF=1e10;
struct node{
	int x,y;
}a[N];
int n,m,minn=INF,ans;
bool cmp(node x,node y){
	return x.x<y.x;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld %lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld %lld",&a[i].x,&a[i].y);
		minn=min(minn,a[i].x+a[i].y);
	}
	sort(a+1,a+n+1,cmp);
	ans=m/minn*2;
	int sum=0;
	for(int i=1;i<=n;i++){
		sum+=a[i].x;
		ans=max(ans,(m-sum)/minn*2+i);
	}
	printf("%lld",ans);
	return 0;
}//!noip@Nov29,2025:dream
