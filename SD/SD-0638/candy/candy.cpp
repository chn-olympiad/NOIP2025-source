#include <iostream>
#include <cstdio>
#include <algorithm>
#define int long long
using namespace std;
int n,m,minx=0,lsum,ans;
pair<int,int> a[100005];
int sumsum(int xxx){
	return a[xxx].first+a[xxx].second;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int i,j,f=0;
	scanf("%lld%lld",&n,&m);
	for(i=1;i<=n;i++){
		scanf("%lld%lld",&a[i].first,&a[i].second);
		if(i==1){
			minx=i;
		}
		else{
			if(sumsum(i)<sumsum(minx)){
				minx=i;
			}
			else{
				if((sumsum(i)==sumsum(minx))&&(a[i].first<a[minx].first)){
					minx=i;
				}
			}
		}
	}
	lsum=sumsum(minx);
	if(n==1){
		ans=m/lsum*2ll;
		m%=lsum;
		if(m>=a[minx].first){
			ans+=a[minx].first;
			m-=a[minx].first;
		}
		printf("%lld",ans);
		return 0;
	}
	sort(a+1,a+1+n);
	//printf("test:\n");
	//for(i=1;i<=n;i++){
	//	printf("{%lld,%lld}\n",a[i].first,a[i].second);
	//}
	ans=m/lsum*2ll;
	for(i=1;i<=n;i++){
		f+=a[i].first;
		if(f>m){
			break;
		}
		ans=max(ans,(m-f)/lsum*2ll+i);
	}
	printf("%lld",ans);
	return 0;
}
