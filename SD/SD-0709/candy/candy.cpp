#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m;
struct node{
	int x,y,z;
}a[100005];
bool cmp(node a,node b){
	if(a.x==b.x) return a.y<b.y;
	return a.x<b.x;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld %lld",&n,&m);
	int minn=1e18;
	for(int i=1;i<=n;i++){
		scanf("%lld %lld",&a[i].x,&a[i].y);
		minn=min(minn,a[i].x+a[i].y);
	}
	int ans=2*(m/minn),del=m%minn,tmp=1;
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;i++){
		if(a[i].x<=del){
			del-=a[i].x;
			ans++;
			continue;
		}
		int cnt=0,sum=0,j=i;
		while(sum+a[j].x<=minn&&j<=n){
			cnt++;
			sum+=a[j].x;
			j++;
		}
		if(cnt>=2){
			ans=ans-2+cnt;
			del+=minn-sum;
			i=j-1;
		}
	}
	printf("%lld\n",ans);
	return 0;
}
