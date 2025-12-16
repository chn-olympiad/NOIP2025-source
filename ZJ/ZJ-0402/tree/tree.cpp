#include <bits/stdc++.h>
using namespace std;

namespace quick_io{
	template <typename T>
	void input(T &x){
		x=0;
		bool f=0;
		char ch=' ';
		while(ch<'0'||ch>'9'){
			if(ch=='-') f=1;
			ch=getchar();
		}
		while(ch>='0'&&ch<='9') x=x*10+ch-'0',ch=getchar();
		if(f) x=-x;
	}

	template <typename T>
	void print(T x){
		if(x<0) putchar('-'),x=-x;
		if(x>9) print(x/10);
		putchar(x%10+'0');
	}
}
using namespace quick_io;

const int N=8e3+10;

int fa[N];

int l[N<<1],ne[N<<1],head[N],tail[N],idx;
void con(int u,int v){
	idx++;
	l[idx]=v;
	if(head[u]) ne[tail[u]]=idx;
	else head[u]=idx;
	tail[u]=idx;
}

namespace luangao{
	int f[N][N];
	int sz[N],sum[N];
	void dfs1(int u){
		sz[u]=1;
		f[u][1]=1;
		for(int i=head[u];i;i=ne[i]){
			int v=l[i];
			if(fa[u]==v) continue;
			dfs1(v);
			sz[u]+=sz[v];
		}
	}
	
	void dfs2(int u){
		for(int i=head[u];i;i=ne[i]){
			int v=l[i];
			if(fa[u]==v) continue;
			sum[v]=sum[u]+sz[v];
			dfs2(v);
		}
	}
	
	void solve(int n,int m){
		dfs1(1);
		sum[1]=sz[1];
		dfs2(1);
		int ans=0;
		for(int i=1;i<=n;i++) ans=max(ans,sum[i]);
		print(ans);
		putchar('\n');
		for(int i=1;i<=n;i++) fa[i]=sum[i]=sz[i]=0;
	}
}

namespace baoli{
	int ans=0;
	int sz[N],sum[N],id[N],t[N],cnt;
	void dfs1(int u){
		sz[u]=1;
		cnt++;
		id[u]=cnt;
		for(int i=head[u];i;i=ne[i]){
			int v=l[i];
			if(fa[u]==v) continue;
			dfs1(v);
			sz[u]+=sz[v];
		}
	}
	int get(int n){
		int res=0;
		for(int i=1;i<=n;i++){
			bitset<10> b;
			for(int j=id[i];j<=id[i]+sz[i]-1;j++) b[t[j]]=1;
			for(int i=0;i<=n;i++){
				if(!b[i]){
					res+=i;
					break;
				}
			}
		}
		return res;
	}
	
	void dfs(int pos,int n){
		if(pos==n+1){
//			for(int i=1;i<=n;i++) cout<<t[i]<<' ';
//			cout<<endl;
			ans=max(ans,get(n));
			return;
		}
		for(int i=0;i<n;i++) t[pos]=i,dfs(pos+1,n);
	}
	
	void solve(int n,int m){
		ans=0;
		for(int i=1;i<=n;i++) fa[i]=sum[i]=sz[i]=id[i]=0;
		cnt=0;
		dfs1(1);
		dfs(1,n);
		print(ans);
		putchar('\n');
	}
}

signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	input(T);
	while(T--){
		int n,m;
		input(n);
		input(m);
		for(int i=2;i<=n;i++) input(fa[i]);
		for(int i=2;i<=n;i++) con(fa[i],i);
		if(n<=7) baoli::solve(n,m);
		else luangao::solve(n,m);
		for(int i=1;i<=idx;i++) ne[i]=l[i]=0;
		for(int i=1;i<=n;i++) head[i]=tail[i]=0;
		idx=0;
	}
}

