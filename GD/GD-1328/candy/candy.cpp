#include<bits/stdc++.h>
using namespace std;
long long n,m,ans,cnt[100010];
struct node{
	long long x,y;
}a[100010];
bool cmp(node x,node y){
	return x.x<y.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	long long minn=1e18;
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&a[i].x,&a[i].y);
		minn=min(minn,a[i].x+a[i].y);
	}
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;i++)cnt[i]=cnt[i-1]+a[i].x;
	for(int i=1;i<=m/minn;i++){
		long long l=1,r=n,pos=0,res;
		while(l<=r){
			long long mid=(l+r)/2;
			if(cnt[mid]<=m-i*minn)pos=mid,l=mid+1;
			else r=mid-1;
		}
		res=i*2+pos;
		ans=max(ans,res);
	}
	printf("%lld",ans);
	return 0;
} 
