#include<bits/stdc++.h>
using namespace std;
#define int long long
const int maxn=1e5+10;
const int inf=4e18;
int n,m,minn=inf,flag;
struct node{
	int x,y;
}a[maxn];
bool cmp(node a,node b){
	return a.x<b.x;
}
int sum[maxn];
int ans;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&a[i].x,&a[i].y);
		minn=min(minn,a[i].x+a[i].y);
	}
//	cout<<minn<<endl;
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;i++){
		sum[i]=sum[i-1]+a[i].x;
//		if(a[i].x*2<=minn){
//			flag=i;
//		}
	}
	ans=m/minn*2;
	for(int i=n;i>=1;i--){
		if(sum[i]>m){
			continue;
		}
		ans=max(ans,i+(m-sum[i])/minn*2);
	}
	printf("%lld",ans);
	return 0;
}
