#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+5;
int n,m,ans;
struct node{
	int x,y;
}a[N];
bool cmp(node a,node b){
	return a.x<b.x;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	int id=1;
	for(int i=1;i<=n;i++) scanf("%lld%lld",&a[i].x,&a[i].y);
	sort(a+1,a+n+1,cmp);
	for(int i=2;i<=n;i++){
		if(a[id].x+a[id].y>a[i].x+a[i].y) id=i;
		else if(a[id].x+a[id].y==a[i].x+a[i].y&&a[id].x>a[i].x) id=i;
	}
	ans=(m/(a[id].x+a[id].y))*2;
	for(int i=1;i<=n;i++){
		m-=a[i].x;
		ans=max(ans,(m/(a[id].x+a[id].y))*2+i);
	}
	printf("%lld\n",ans);
	return 0;
}
