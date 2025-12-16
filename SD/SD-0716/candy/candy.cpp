#include<bits/stdc++.h>
using namespace std;
struct cd{
	long long x,y;
}a[800105];
bool cmp(cd x,cd y){
	if(x.x==y.x){
		return x.y<y.y;
	}
	return x.x<y.x;
}
long long xsum=0,ans=0,ans1=0,ans2=0;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	long long n,m,minn=250000000000ll,minm=0,mm=0;
	scanf("%lld%lld",&n,&m);
	mm=m;
	for(long long i=1;i<=n;i++){
		scanf("%lld%lld",&a[i].x,&a[i].y);
	}
	sort(a+1,a+n+1,cmp);
	for(long long i=1;i<=n;i++){
//		printf("%lld %lld\n",a[i].x,a[i].y);
		xsum+=a[i].x;
		if(minn>a[i].x+a[i].y){
			minm=i;
			minn=a[i].x+a[i].y;
		}
	}
//	printf("\n%lld %lld\n",minm,minn);
	ans=2*(m/minn);
	if(m%minn>=a[minm].x){
		ans++;
	}
//	printf("%lld\n",ans);
	for(long long i=1;i<=n;i++){
		long long ans1=i;
		if(i==minm){
			continue;
		}
		else if(ans1>=minm){
			ans1--;
		}
		if(m>=a[i].x){
			m-=a[i].x;
			ans1+=2*(m/minn);
			if(m%minn>=a[minm].x){
				ans1++;
			}
		}
		else{
//			printf("%lld\n",i);
			break;
		}
		ans=max(ans,ans1);
//		printf("%lld\n",ans);
	}
	printf("%lld",ans);
	return 0;
}
