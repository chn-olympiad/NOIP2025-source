#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
const int N=2e5+10;
struct Node{
	int x,y;
}a[N];
int c[N],len,n;
LL sum[N];
LL m;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	LL minn=2e9+10;
	int id=0;
	for(int i=1;i<=n;i++){
		scanf("%d%d",&a[i].x,&a[i].y);
		if(1ll*a[i].x+a[i].y<minn){
			minn=a[i].x+a[i].y;
			id=i;
		}
	}
	for(int i=1;i<=n;i++){
		if(id!=i) c[++len]=a[i].x;
	}
	sort(c+1,c+len+1);
	LL ans=0;
	for(int i=1;i<=len;i++){
		sum[i]=sum[i-1]+c[i];
	}
	for(int i=0;i<=len;i++){
		if(sum[i]>m) break;
		LL t=m-sum[i];
		LL k=(t/minn)*2;
		LL g=minn*(t/minn);
		t-=g;
		if(t>=a[id].x) k++;
		if(k+i>ans) ans=k+i;
	}
	printf("%lld",ans);
	return 0;
}
