#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5;
struct node{
	int x,y,sum;
}candy[N];
int n,m,ans;
inline bool cmp(node a,node b){
	return a.sum<b.sum;
}
inline bool cmp2(node a,node b){
	return a.x<b.x;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld %lld",&n,&m);
	for(int i=1;i<=n;++i){
		scanf("%lld %lld",&candy[i].x,&candy[i].y);
		candy[i].sum=candy[i].x+candy[i].y;
	}
	sort(candy+1,candy+n+1,cmp);
	ans+=((m/candy[1].sum)<<1);
	m%=candy[1].sum;
	sort(candy+1,candy+n+1,cmp2);
	for(int i=1;i<=n;++i){
		if(m<candy[i].x) continue;
		m-=candy[i].x;
		++ans;
	}
	printf("%lld",ans);
	return 0;
}
