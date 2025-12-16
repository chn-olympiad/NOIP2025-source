#include<bits/stdc++.h>
using namespace std;
const int N=1e6+10;
long long n,m,ans,anv,g[N],idx,v=LONG_LONG_MAX;
struct nb{
	long long x,y;
}a[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&a[i].x,&a[i].y);
		g[i]=a[i].x;
		if(a[i].x+a[i].y<v) v=a[i].x+a[i].y;
	}
	anv+=(m/v)*2;
	ans+=(m/v)*2;
	m%=v;
	sort(g+1,g+n+1);
	for(int i=1;i<=n;i++){
		if(i+1<=n&&g[i]+g[i+1]<=v&&anv){
			m+=(v-g[i]-g[i+1]);
			anv-=2;
			i++;
		} 
		else{
			idx=i;
			break;
		} 
	}
	ans+=(m/v)*2;
	m%=v;
	for(int i=idx;i<=n;i++){
		if(g[i]<=m){
			ans++;
			m-=g[i];
		}else break;
	} 
	printf("%lld\n",ans);
	return 0;
} 
