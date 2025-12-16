#include<bits/stdc++.h>
using namespace std;

inline int read(){
	int x=0,f=1;char c=getchar();
	while(c<'0'||c>'9')f=(c=='-')?-1:1,c=getchar();
	while(c>='0'&&c<='9')x=(x<<3)+(x<<1)+c-48,c=getchar();
	return x*f;
}
const int N=15;
int tot,Next[N],head[N],ver[N];
int dp[N],n,m,ans,tp,num[N];
void add(int x,int y){
    ver[++tot]=y,Next[tot]=head[x],head[x]=tot;
}
void solve1(int x){
	dp[x]|=(1<<num[x]);
	for(int i=head[x];i;i=Next[i]){
		int y=ver[i];
		solve1(y);
		dp[x]|=dp[y];
	}
	for(int j=0;j<=n;j++){
			if(!((dp[x]>>j)&1)){
//				cout<<x<<" "<<j<<" "<<num[x]<<endl;
				tp+=j;
				break;
			}
		}
}
void dfs(int x){
	if(x==n+1){
		//return num;
		memset(dp,0,sizeof(dp));
		tp=0;
		solve1(1);ans=max(tp,ans);return ;
	}
	for(int i=0;i<=n;i++){
		num[x]=i;
		dfs(x+1);
	}
}
void solve(){
	ans=0;tot=0;
	for(int i=1;i<=n;i++)head[i]=0;
	n=read(),m=read();
	for(int i=2,p;i<=n;i++){
		p=read();
		add(p,i);
	}
	dfs(1);
	cout<<ans<<'\n';
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
    int T=read();
    while(T--)solve();
	return 0;
}

