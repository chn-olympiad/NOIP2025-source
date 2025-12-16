#include<bits/stdc++.h>
using namespace std;
#define int long long
inline int read(){
	int x=0,f=1;char ch=getchar();
	while(!isdigit(ch)){if(ch=='-')f=-1;ch=getchar();}
	while(isdigit(ch))x=(x<<1)+(x<<3)+ch-'0',ch=getchar();
	return x*f;
}
inline void write(int x){
	if(x<0){
		putchar('-');
		x=-x;
	}
	if(x>9)write(x/10);
	putchar((x%10)+'0');
}

const int N=30;
int T;

int n,m;
struct edge{
	int to,nex;
}e[N<<1];
int cnt;
int head[N];
void add_edge(int x,int y){
	e[++cnt].to=y,e[cnt].nex=head[x],head[x]=cnt;
}

int flag[N];
int a[N];
int ans;
int res;
void ck(int x,int fa){
	for(int i=head[x];i;i=e[i].nex){
		int y=e[i].to;
		if(y==fa)continue;
		dfs(y,x);
		for(int j=0;j<=n+1;j++){
			if(!flag[j]){
				res+=j;
				break;
			}
		}
	}
	flag[a[x]]=1;
}

void dfs(int x){
	if(x==n+1){
		res=0;
		for(int i=0;i<=n+1;i++)flag[i]=0;
		ck(1,0);
		ans=max(ans,res);
		return;
	}
	for(int i=0;i<=n;i++){
		a[x]=i;
		dfs(x+1);
	}
}

signed main(){
	
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	T=read();
	while(T--){
		for(int i=1;i<=n+1;i++)head[i]=0,f[i]=0;
		f[0]=0;
		cnt=0;
		n=read(),m=read();
		for(int i=2;i<=n;i++){
			int x=read();
			add_edge(x,i),add_edge(i,x);
		}
		dfs(1);
		write(ans);
		putcahr('\n');
	}
	
	
	return 0;
}
