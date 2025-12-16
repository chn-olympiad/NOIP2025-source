#include<bits/stdc++.h>
using namespace std;
#define ll long long
struct node{
	int x,y;
}a[100005];
int n;
ll m,ans;
bool cmp(node x,node y){
	if(x.x!=y.x) return x.x<y.x;
	else return x.y<y.y;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout); 
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++) scanf("%d%d",&a[i].x,&a[i].y);
	sort(a+1,a+n+1,cmp);
	int minn=2e9+7;
	for(int i=1;i<=n;i++)
		if(a[i].x+a[i].y<minn)
			minn=a[i].x+a[i].y;
	ll sum=0;
	for(int i=0;i<=n;i++){
		sum+=a[i].x;
		if(sum<=m) ans=max(ans,i+((m-sum)/minn)*2);
	}
	printf("%lld\n",ans);
}
