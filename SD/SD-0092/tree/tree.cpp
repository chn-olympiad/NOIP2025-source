#include<bits/stdc++.h>
#define ll long long
#define fastio ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
#define ls (now<<1)
#define rs ((now<<1)|1)
#define fi first
#define se second
using namespace std;
const int N=19;
struct node{
	int u,v,nxt;
}e[N<<1];
int head[N],cnt,n;
void add(int u,int v){
	e[++cnt].u=u;
	e[cnt].v=v;
	e[cnt].nxt=head[u];
	head[u]=cnt;
}
int chu[N][N],a[N],m;
int sum=0;
void dfs(int now,int fa){
	chu[now][a[now]]=1;
	for(int i=head[now],v;i;i=e[i].nxt){
		v=e[i].v;
		if(v==fa)continue;
		dfs(v,now);
		for(int j=0;j<=n;j++){
			chu[now][j]|=chu[v][j];
		}
	}
	for(int j=0;j<=n;j++){
		if(!chu[now][j]){
			sum+=j;
			break;
		}
	}
}
int ans=0;
void dfs_num(int now){
	if(now==n+1){
		sum=0;
		memset(chu,0,sizeof chu);
		dfs(1,0);
//		if(sum>ans){
//			for(int i=1;i<=n;i++){
//				cout<<a[i]<<' ';
//			}
//			cout<<'\n';
//			cout<<sum<<'\n';
//			for(int i=1;i<=n;i++){
//				for(int j=0;j<=n;j++){
//					if(!chu[i][j]){
//						cout<<j<<' ';
//						break;
//					}
//				}
//			}		
//			cout<<'\n';
//		}
		ans=max(ans,sum);
		return;
	}
	for(int i=0;i<=n;i++){
		a[now]=i;
		dfs_num(now+1);
	}
}
//const int mod=;
int dp[N][1<<(N+2)],mx[N][1<<(N+2)],tmp[N][1<<(N+2)];
int lg[1<<(N+2)];
int lowbit(int x){
	return x&(-x);
}
void dfs2(int now,int fa){
	for(int i=head[now],v;i;i=e[i].nxt){
		v=e[i].v;
		if(v==fa)continue;
		dfs2(v,now);
		for(int j=0;j<(1<<n);j++){
			tmp[now][j]=(dp[now][j]+mx[v][j]);
		}
	}
	for(int j=0;j<(1<<n);j++){
		for(int k=0;k<n;k++){
			dp[now][j|(1<<k)]=max(dp[now][j|(1<<k)],tmp[now][j]+lg[lowbit((1<<(n+1))^(j|(1<<k)))]);
		}
	}
	for(int j=0;j<(1<<n);++j){
		for(int k=0;k<n;k++){
			mx[now][j]=max(mx[now][j],dp[now][j^(1<<k)]);
//			cout<<mx[now][j]<<'\n';
		} 
	}
}
void solve(){
	memset(dp,0,sizeof dp);
	memset(tmp,0,sizeof tmp);
	memset(mx,0,sizeof mx);
	cin>>n>>m;
	for(int i=1;i<=n;i++)head[i]=0;
	cnt=0;
	for(int i=2,fa;i<=n;i++){
		cin>>fa;
		add(fa,i);add(i,fa);
	}
	if(n<=7){
		ans=0;
		dfs_num(1);
		cout<<ans<<'\n';
		return;	
	}
	dfs2(1,0);
	cout<<mx[1][(1<<n)-1]<<'\n';
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	fastio;
	int T;cin>>T;
	lg[1]=0;
	for(int i=2;i<=1048576;i++){
		lg[i]=lg[i/2]+1;
	}
	while(T--)solve();
	return 0;
}


