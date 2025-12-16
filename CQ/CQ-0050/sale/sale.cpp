#include<stdio.h>
#include<algorithm>
typedef long long ll;
const int N=1e4+5,mod=998244353;
struct node{
	int x,y;
	bool operator < (const node &a) const{return x*a.y==a.x*y? x>a.x:x*a.y>a.x*y;}
}b[N];
auto Mod = [](int x) -> int {return x>=mod? x-mod:x;};
int t,n,m,a[N],dp[N];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%*d%d",&t);
	while(t--){
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++) scanf("%d",&a[i]);
		std::sort(a+1,a+n+1,[](int x,int y){return x>y;});
		int ans=1;
		for(int i=1;i<=n;i++) ans=Mod(ans<<1);
		for(int s=0;s<(1<<n);s++){
			for(int i=0;i<=m;i++) dp[i]=0;
			for(int i=1;i<=n;i++){
				if((s>>i-1&1)) b[i]={a[i],2};
				else b[i]={a[i],1};
				for(int j=m;j>=b[i].y;j--) dp[j]=std::max(dp[j],dp[j-b[i].y]+b[i].x);
			}
			std::sort(b+1,b+n+1);
			int now=m,tot=0;
			for(int i=1;i<=n;i++) if(now>=b[i].y) tot+=b[i].x,now-=b[i].y;
			if(tot!=dp[m]) ans=Mod(ans+mod-1);
		}
		printf("%d\n",ans);
	}
	return 0;
}
