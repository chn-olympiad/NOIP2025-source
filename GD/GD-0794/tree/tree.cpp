#include<bits/stdc++.h>
#define ll long long
#define pll pair<ll,ll>
#define fir first
#define sec second
using namespace std;
namespace FastIO{
	template<class T>
	T read(T&x){
		x=0;bool f=false;char ch=getchar();
		while(!isdigit(ch)) f|=!(ch^'-'),ch=getchar();
		while(isdigit(ch)) x=(x<<1)+(x<<3)+(ch&0xF),ch=getchar();
		x=(f?-x:x);return x;
	}template<class T>
	void write(T x,char ch=' '){
		if(x<0) putchar('-'),x=-x;
		char tmp[41];int cnt=0;
		while(x>9) tmp[cnt++]=x%10+'0',x/=10;tmp[cnt++]=x+'0';
		while(cnt) putchar(tmp[--cnt]);putchar(ch);
	}
}
using namespace FastIO;
const int N=8e3+10,M=8e2+10,K=19;
const ll INF=0x3f3f3f3f3f3f3f3f;
struct chain_forward_star{int nxt,to;}edge[N<<1];
int head[N],fa[N],n,m,T,ecnt;
inline void add(int u,int v){edge[++ecnt]={head[u],v},head[u]=ecnt;}
namespace sol1{
	ll f[K][1<<K],g[1<<K],ans;
	int calc(int s){
		for(int i=0;i<=n;i++){
			if(!(s&(1<<i))) return i;
		}
		return n+1;
	}
	void dfs(int u,int pre){
		f[u][0]=0;
		for(int i=head[u];i;i=edge[i].nxt){
			int v=edge[i].to;
			if(v==pre) continue;
			dfs(v,u);
			for(int S1=0;S1<(1<<n+1);S1++) g[S1]=f[u][S1],f[u][S1]=-INF;
			for(int S1=0;S1<(1<<n+1);S1++){
				if(g[S1]==-INF) continue;
				for(int S2=0;S2<(1<<n+1);S2++){
					if(f[v][S2]==-INF) continue;
					f[u][S1|S2]=max(f[u][S1|S2],g[S1]+f[v][S2]);
				}
			}
		}
		for(int S=(1<<n+1)-1;~S;S--){
			for(int i=0;i<=n;i++) f[u][S|(1<<i)]=max(f[u][S|(1<<i)],f[u][S]);
		}
		for(int S=0;S<(1<<n);S++){
			if(f[u][S]==-INF) continue;
			f[u][S]+=calc(S),ans=max(ans,f[u][S]);
		}
	}
	inline void solve(){
		for(int i=1;i<=n;i++){
			for(int S=0;S<(1<<n+1);S++) f[i][S]=-INF;
		}
		ans=0;
		dfs(1,0);
		write(ans,'\n');
	}
}
void work(){
	read(n),read(m);
	for(int i=1;i<=n;i++) head[i]=0;
	ecnt=0;
	for(int i=2;i<=n;i++) read(fa[i]),add(fa[i],i);
	if(n<=13){
		sol1::solve();
		return;
	}
	if(m<=2){
		if(m==1) write(1,'\n');
		else write(n+1,'\n');
		return;
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	read(T);
	while(T--) work();
	fclose(stdin);fclose(stdout);
	return 0;
}
