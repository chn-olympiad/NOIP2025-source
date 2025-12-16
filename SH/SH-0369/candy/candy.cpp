#include<bits/stdc++.h>
using namespace std;
long long n,m,b[100010]={0},minn=1e18,ans=0,s=0;
struct p{
	long long x,y;
}a[100010];
bool v[100010];
bool cmp1(long long x,long long y){
	return x<y;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(long long i=1;i<=n;++i){
		scanf("%lld%lld",&a[i].x,&a[i].y);
		b[i]=a[i].x;
		minn=min(minn,a[i].x+a[i].y);
	}
	sort(b+1,b+n+1,cmp1);
	for(int i=0;i<=n;++i){
		s+=b[i];
		if(s>m)
			break;
		ans=max(ans,(m-s)/minn*2+i);
	}
	printf("%lld",ans);
	return 0;
}
