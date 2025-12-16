#include<stdio.h>
#include<algorithm>
const int N=8e3+5,M=10;
struct jie{int to,nxt;}a[N];
int t,n,m,head[N],cnt,dp[M][1<<M],g[M];
auto add = [](int x,int y) -> void {
	a[++cnt]={y,head[x]};
	head[x]=cnt;
};
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while(t--){
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++) head[i]=0;
		for(int i=1;i<=cnt;i++) a[i]={0,0};
		cnt=0;
		for(int i=2,x;i<=n;i++) scanf("%d",&x),add(x,i);
		if(n<=7){
			for(int i=1;i<=n;i++) for(int s=0;s<(1<<n);s++) dp[i][s]=-0x3f3f3f3f;
			for(int u=n;u>=1;u--){
				if(head[u]==0){
					for(int i=0;i<n;i++) dp[u][1<<i]=(i==0);
					continue;
				}
				dp[u][0]=0;
				for(int i=head[u];i;i=a[i].nxt){
					for(int s=0;s<(1<<n);s++) g[s]=dp[u][s],dp[u][s]=-0x3f3f3f3f;
					for(int s1=0;s1<(1<<n);s1++) for(int s2=0;s2<(1<<n);s2++) dp[u][s1|s2]=std::max(dp[u][s1|s2],g[s1]+dp[a[i].to][s2]);
				}
				for(int s=0;s<(1<<n);s++) g[s]=dp[u][s],dp[u][s]=-0x3f3f3f3f;
				for(int s=0;s<(1<<n);s++) for(int i=0;i<n;i++) dp[u][s|(1<<i)]=std::max(dp[u][s|(1<<i)],g[s]);
				for(int s=0;s<(1<<n);s++){
					int now=0;
					while(now<n&&(s>>now&1)) now++;
					dp[u][s]+=now;
				}
			}
			int ans=0;
			for(int s=0;s<(1<<n);s++) ans=std::max(ans,dp[1][s]);
			printf("%d\n",ans);
		}
	}
	return 0;
}
