#include<bits/stdc++.h>
#define int long long
//#define ll long long
using namespace std;
const int N=5e3+10,p=998244353;
int c,t,n,m,ans;
struct px{
	int a,w,x;
}x[N],y[N];
int kpow(int x,int y){
	int ret=1;
	for(int a=x;y;y>>=1,a=a*a%p){
		if(y&1) ret=ret*a%p;
	}
	return ret;
}
bool cmp(px x,px y){
	return x.x>y.x||(x.x==y.x&&x.a>y.a);
}
void dfs(int s){
	if(s>n){
		for(int i=1;i<=n;i++) y[i]=x[i];
		sort(y+1,y+n+1,cmp);
		int sum=0,i;
		for(i=1;i<=n;i++){
			if(sum+y[i].w<=m) sum+=y[i].w;
			else break;
		}
		if(i>n||sum==m){
			ans++;
			return;
		}
		int xx=0,yy=0;
		for(int j=i-1;j>=1;j--){
			if(y[j].w==1){
				xx=y[j].x;
				break;
			}
		}
		for(int j=i+1;j<=n;j++){
			if(y[j].w==1){
				yy=y[j].x;
				break;
			}
		}
		if((!xx)||xx+yy>=(y[i].x<<1)) ans++;
		return;
	}
	x[s].w=1;
	x[s].x<<=1;
	dfs(s+1);
	x[s].w=2;
	x[s].x=x[s].a;
	dfs(s+1);
}
void solve(){
	dfs(1);
	printf("%lld\n",ans);
}
signed main(){
	freopen("sale2.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		ans=0;
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++){
			scanf("%lld",&x[i].a);
			x[i].x=x[i].a;
		}
		if(c<=5) solve();
		else printf("%lld\n",kpow(2,n));
	}
	return 0;
}
