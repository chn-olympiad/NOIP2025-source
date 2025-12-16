#include<bits/stdc++.h>
using namespace std;

#define int long long
const int N=1e4+10;

namespace IO{
	inline int read(){ int x=0,f=1; char ch=getchar(); while(ch<'0'||ch>'9'){ if(ch=='-') f=-1; ch=getchar(); } while(ch>='0'&&ch<='9') x=(x<<1)+(x<<3)+(ch^48),ch=getchar(); return x*f; }
	inline void write(int x){ if(x<0) putchar('-'),x=-x; if(x>9) write(x/10); putchar(x%10+'0'); }
}using namespace IO;

namespace code{
	int n,m,ans;
	int fa[N],head[N],tot=1;
	
	struct Edge{
		int ver,next;
	}t[N<<1];
	
	void add(int x,int y){
		t[++tot].ver=y,t[tot].next=head[x],head[x]=tot;
	}
	
	int deep[N],high[N],size[N];
	
	void dfs(int x){
		size[x]=1,high[x]=deep[x];
		int ms=0;
		for(int i=head[x];i;i=t[i].next){
			int y=t[i].ver;
			deep[y]=deep[x]+1;
			dfs(y);
			size[x]+=size[y];
			high[x]=max(high[x],high[y]);
			ms=max(ms,size[y]);
			if(!deep[x]){
				ans+=size[y];
				if(high[y]-deep[y]) ++ans;
			}
		}
		if(!deep[x]) ans+=(ms+1);
	}
	
	void solve1(){
		ans=0;
		dfs(1);
		write(ans),putchar('\n');
	}

	void solve(){
		n=read(),m=read(),head[1]=0,tot=0;
		for(int i=2;i<=n;++i){
			head[i]=0;
			fa[i]=read();
			add(fa[i],i);
		}
		if(m<=2) return solve1(),void();
		solve1();
	}
}

signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T=read();
	while(T--) code::solve();
	return 0;
}
