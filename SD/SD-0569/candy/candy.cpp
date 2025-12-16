#include<bits/stdc++.h>
using namespace std;
#define int long long 
const int M=1e5+50;
int n,m;
int ans;
int minn=1e18+5;
struct node{
	int x,y;
}a[M];
int cmp(node a,node b){ return a.x<b.x; }
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&a[i].x,&a[i].y);
		minn=min(minn,a[i].x+a[i].y);	
	}
	sort(a+1,a+n+1,cmp);
	int x=m/minn;
	ans=(x<<1);
	m-=x*minn;
	for(int i=1;i<=n;i++){
		if(m>=a[i].x){
			m-=a[i].x;
			++ans;
		}
	}
	printf("%lld\n",ans);
	return 0;
}

