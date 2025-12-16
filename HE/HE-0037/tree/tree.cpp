#include<bits/stdc++.h>
#define int long long
using namespace std;
int read(){
	int a=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-'){
			f=-1;
		}
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		a=(a<<1)+(a<<3)+(ch-'0');
		ch=getchar();
	}
	return a*f;
}
void write(int x){
	if(x<0){
		putchar('-');
		x=-x;
	}
	if(x>9){
		write(x/10);
	}
	putchar(x%10+'0');
}
int n,m;
int fa[100005];
int h[8005],to[8005],nxt[8005],tot;
int siz[8005];
int son[8005];
void add(int x,int y){
	tot++;
	to[tot]=y;
	nxt[tot]=h[x];
	h[x]=tot;
}
void dfs1(int x){
	siz[x]=1;
	son[x]=0;
	int y=h[x];
	while(y){
		int t=to[y];
		y=nxt[y];
		dfs1(t);
		if(siz[t]>siz[son[x]]){
			son[x]=t;
		}
		siz[x]+=siz[t];
	}
}
int dp[8005][805];
int f[8005];
void dfs(int x,int s){
	if(dp[x][s]){
		return ;
	}
	dp[x][s]=s+1;
	int y=h[x];
	while(y){
		int t=to[y];
		y=nxt[y];
		dfs(t,0);
		if(dp[t][0]>(s+1)*siz[t]){
			dp[x][s]+=dp[t][0];
		}else{
			dp[x][s]+=(s+1)*siz[t];
		}
	}
	int ans=dp[x][s];
//	dp[x][s]=s+1;
	y=h[x];
	while(y){
		int t=to[y];
		y=nxt[y];
		dfs(t,s+1);
		if(dp[t][0]>(s+1)*siz[t]){
			dp[x][s]=max(dp[x][s],ans-dp[t][0]+dp[t][s+1]);
		}else{
			dp[x][s]=max(dp[x][s],ans-(s+1)*siz[t]+dp[t][s+1]);;
		}
	}
//	cout<<x<<" "<<s<<" "<<dp[x][s]<<endl;
}
signed main(){
//	freopen("candy7.in","r",stdin);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T=read();
	while(T--){
		n=read();
		m=read();
		tot=0;
		for(int i=1;i<=n;i++){
			h[i]=0;
		}
		memset(dp,0,sizeof(dp));
		for(int i=2;i<=n;i++){
			fa[i]=read();
			add(fa[i],i);
		}
		dfs1(1);
		dfs(1,0);
		write(dp[1][0]);
		putchar('\n');
	}
	return 0;
}
//I can't do any more.
//please give me some points.



//I love Don Quixote forever.
