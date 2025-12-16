#include<bits/stdc++.h>
#define int long long
#define N 100010
using namespace std;
struct cd{
	int x,y,sum;
}a[N];
int n,m;
int sum,ans,ev,nm,ans2,ans3;
int tmp[N];
int cmp(cd a,cd b){
	if(a.sum==b.sum) return a.x<b.x;
	return a.sum<b.sum;
}
int cmp2(cd a,cd b){
	return a.x<b.x;
}
int cmp3(int a,int b){
	return a<b;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&a[i].x,&a[i].y);
		a[i].sum=a[i].x+a[i].y;
	}
	sort(a+1,a+1+n,cmp);
	int sum_min = a[1].sum;
	int min_x = a[1].x;
	sort(a+1,a+1+n,cmp2);
	int jia=0;
	int pos=1;
	while(a[pos].x!=min_x){
		pos++;
	}
	while(jia<=pos){
		ans=0;
		int cnt=1;
		sum=0;
		while(sum<=m&&cnt<=n){
			if(a[cnt+jia].x==min_x){
				break;
			}
			sum+=a[cnt].x;
			ans++;
			cnt++;
		}
		nm=(m-sum)/sum_min;
		ans+=nm*2;
		ev=m-sum-nm*sum_min;
		for(int i=1;i<=cnt-1;i++){
			tmp[i]=a[i].y;
		}
		for(int i=cnt;i<=n;i++){
			tmp[i]=a[i].x;
		}
		sort(tmp+1,tmp+1+n,cmp3);
		int i=1;
		while(ev-tmp[i]>=0){
			ev-=tmp[i];
			i++;
			ans++;
		}
		ans3=max(ans3,ans);
		jia++;
	}
	printf("%lld",ans3);
	return 0;
}