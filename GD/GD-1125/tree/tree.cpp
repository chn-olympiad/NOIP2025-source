#include<bits/stdc++.h>
#define int long long
using namespace std;
const int MAXN=1e5+5,inf=0x3f3f3f3f,mod=998244353;
int T,n,m,f[MAXN],a[MAXN];
struct EDGE{
	int to,next;
}e[MAXN];
int cnt=0,head[MAXN];
inline void addedge(int u,int v){
	e[++cnt]={v,head[u]};
	head[u]=cnt;
}
#define toi (e[i].to)
#define fore(now,i) for(int i=head[now];i;i=e[i].next)
int logs[MAXN];
inline int lowbit(int x){
	return x&(-x);
}
int mask[MAXN];
int dfs(int now){
	mask[now]=1<<a[now];
	int sum=0;
	fore(now,i){
		sum+=dfs(toi);
		mask[now]|=mask[toi];
	}
	return sum+logs[lowbit(~mask[now])];
}
int npn(int now){
	if(now>n)
		return dfs(1);
	int reans=0;
	for(int i=0;i<n;i++){
		a[now]=i;
		reans=max(reans,npn(now+1));
	}
	return reans;
}
void solve(){
	cnt=0;
	cin>>n>>m;
	for(int i=1;i<=n;i++)
		head[i]=0;
	f[1]=1;
	for(int i=2;i<=n;i++){
		cin>>f[i];
		addedge(f[i],i);
	}
	if(m==1){
		cout<<n+1<<"\n";
		return ; 
	}
	cout<<npn(1)<<"\n";
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	logs[1]=0;
	for(int i=2;i<MAXN;i++)
		logs[i]=logs[i>>1]+1;
	cin.tie(nullptr)->sync_with_stdio(false);
	cin>>T;
	while(T--)
		solve();
	return 0;
}

