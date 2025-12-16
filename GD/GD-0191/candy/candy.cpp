#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5;
int n,m,Minsum=1e18,ans,s;
struct ren{
	int x,y,sum;
}d[N];
bool cmp(ren a,ren b){
	if(a.x!=b.x) return a.x<b.x;
	else return a.sum<b.sum;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1; i<=n; i++){
		scanf("%lld%lld",&d[i].x,&d[i].y);
		d[i].sum=d[i].x+d[i].y;
		Minsum=min(Minsum,d[i].sum);
	} 
	sort(d+1,d+1+n,cmp);
	ans=(m/Minsum)*2;
	for(int i=1; i<=n; i++){
		s+=d[i].x;
		ans=max(ans,i+((m-s)/Minsum)*2);
	}
	printf("%lld\n",ans);
	return 0;
} 
