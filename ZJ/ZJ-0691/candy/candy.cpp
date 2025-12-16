#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,m;
struct candy{
	int x,y;
	int t,used;
}c[100005];
int ans;
bool cmp(candy a,candy b){
	if(a.t!=b.t)return a.t<b.t;
	else return a.x>b.x;
}
bool tcmp(candy a,candy b){
	return a.x<b.x;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&c[i].x,&c[i].y);
		c[i].t=c[i].x+c[i].y;
	}
	sort(c+1,c+n+1,cmp);
	int minn=c[1].t;
//	printf("%d %d\n",c[1].x,c[1].y);
	
	sort(c+2,c+n+1,tcmp);
//	for(int i=2;i<=n;i++)if(c[i].x<c[1].t)printf("%d %d\n",c[i].x,c[i].y);
	int q;
	for(int i=2;i<=n;i++){
		if(m>=c[i].x&&c[i].x<c[1].x&&c[i].x*2<c[1].t){
			m-=c[i].x;
			ans++;
			q=i;
		}
	}
//	printf("%d\n",q);
	
	int p=m/minn,rest=m%minn;
	ans+=p*2;
//	printf("%d\n",ans);
	for(q;q<=n;q++)if(rest>=c[q].x&&c[q].x<c[1].x){
		rest-=c[q].x;
		ans++;
	}
	if(rest>=c[1].x){
		rest-=c[1].x;
		ans++;
	}
	for(q;q<=n;q++)if(rest>=c[q].x&&c[q].x<c[1].x){
		rest-=c[q].x;
		ans++;
	}
	printf("%lld",ans);
}
