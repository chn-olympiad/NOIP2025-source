#include<bits/stdc++.h>
using namespace std;
struct node{
	int x,y;
}a[100005];
bool cmp(node x,node y){
	return x.x<y.x;
}
long long ans[100005];
int id=0;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n;
	long long m;
	scanf("%d %lld",&n,&m);
	long long minn=0x3f3f3f3f3f3f3f3f;
	for(int i=1;i<=n;i++){
		scanf("%d %d",&a[i].x,&a[i].y);
		long long z=a[i].x+a[i].y;
		minn=min(minn,z);
	}
	sort(a+1,a+1+n,cmp);
	for(int i=1;i<=n;i++){
		if(a[i].x<=minn){
			ans[++id]=a[i].x;
		}
		else{
			break;
		}
	}
	long long maxx=0;
	long long sum=0;
	for(int i=0;i<=id;i++){
		sum+=ans[i];
		long long z=m;
		long long cnt=0;
		if(z>=sum){
			z-=sum;
			cnt+=i;
		}
		if(z>=minn){
			long long l=z/minn;
			cnt+=l*2;
			z-=l*minn;
		}
		maxx=max(maxx,cnt);
	}
	printf("%lld",maxx);
	return 0;
}
