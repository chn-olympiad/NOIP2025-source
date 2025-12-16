#include<bits/stdc++.h>
using namespace std;
#define int long long
inline int read(){
	char c;
	int f=1,x=0;
	c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		x=(x<<3)+(x<<1)+c-48;
		c=getchar();
	} 
	return f*x;
}
const int MAXN=2e4+5;
int t,n,m;
int head[MAXN],cnt;
struct line{
	int nxt,to;
}a[MAXN];
int val[MAXN],dp[MAXN];
int siz[MAXN],dep[MAXN];
void add(int u,int v){
	a[++cnt].nxt=head[u];
	a[cnt].to=v;
	head[u]=cnt;
}
void dfs(int k){
	int now=0,maxx=-1,maxi=0;
	siz[k]=1;
	for(int i=head[k];i;i=a[i].nxt){
		int v=a[i].to;
		dep[v]=dep[k]+1;
		dfs(v);
		siz[k]+=siz[v];
		now+=dp[v];
		if(val[v]>maxx){
			maxx=val[v];
			maxi=v;
		}
	}
	for(int i=head[k];i;i=a[i].nxt){
		int v=a[i].to;
		if(v!=maxi){
			if(dep[k]*siz[v]>dp[v]){
				maxx+=siz[v];
				val[v]=maxx;
				now-=dp[v];
			}
			else if(dep[k]>val[v]){
				now-=1;
				maxx++;
				val[v]=maxx;
			}
		}
	}
	val[k]=maxx+1;
	dp[k]=now+val[k]+1;
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	t=read();
	while(t--){
		n=read();m=read();
		cnt=0;
		memset(head,0,sizeof(head));
		memset(val,0,sizeof(val));
		memset(siz,0,sizeof(siz)); 
		memset(dep,0,sizeof(dep));
		memset(dp,0,sizeof(dp));
		for(int i=2;i<=n;i++){
			int x;
			cin>>x;
			add(x,i);
		}
		dep[1]=1;
		dfs(1);
		cout<<dp[1]<<endl;
	}
	return 0;
}
//1
//13 12
//1 1 3 4 5 5 7 7 9 9 6 12
