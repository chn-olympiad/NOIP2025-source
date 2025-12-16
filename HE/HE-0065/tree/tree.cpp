#include<bits/stdc++.h>
using namespace std;
//#define int long long
const int N=8e3+5;
inline void read(int &a){
	int f=1,k=0;char ch;ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-') f=-1;ch=getchar();}
	while(ch>='0'&&ch<='9'){k=(k<<3)+(k<<1)+(ch-'0');ch=getchar();}
	a=f*k;
}
struct edge{
	int strat,end;
}e[N];
int head[N],cnt;
void add(int u,int v){
	e[++cnt].end=v;
	e[cnt].strat=head[u];
	head[u]=cnt;
}

int dep[N],mdp,cdp[N],s[N],val[N],n,m;
int ans,T,f[N];
void dfs1(int now){
	for(int i=head[now];i;i=e[i].strat){
		int v=e[i].end;
		dep[v]=dep[now]+1;
		dfs1(v);
	}
	mdp=max(mdp,dep[now]);
	cdp[dep[now]]++;
}
int c=0,t[N][15];
int cale(int now){
	int tm=0;
	for(int i=head[now];i;i=e[i].strat){
		int v=e[i].end;
		if(!s[i]) cale(v);
		for(int i=0;i<=13;i++) t[now][i]=t[v][i];
	}
	t[now][val[now]]=1;
	for(int i=0;i<=n-1;i++)
		if(!t[now][i]) return s[now]=i;
}
void dfs(int now){
	if(now==n+1){
		int tmp=0;
		s[1]=cale(1);
		for(int i=1;i<=n;i++) tmp+=s[i];
		ans=max(ans,tmp);
		return ;
	}
	for(int i=mdp-dep[now];i<=n-1;i++){
		val[now]=i;
		dfs(now+1);
	}
}
//void dfs(int now){
//	for(int i=mdp-dep[now];i<=n-1;i++){
//		val[now]=i;c++;
//		s[now]=cale(now);
//		if(c==n){
//			int tmp=0;
//			for(int k=1;k<=n;k++) tmp+=s[k];
//			ans=max(ans,tmp);
//		}
//		for(int i=head[now];i;i=e[i].strat){
//			int v=e[i].end;
//			dfs(v);
//		}
//	}
//}
void init(){
	for(int i=0;i<=n;i++) head[i]=dep[i]=cdp[i]=0;
	cnt=0;
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	read(T);
	while(T--){
		read(n),read(m);
		init();
		for(int i=2;i<=n;i++){
			read(f[i]);
			add(f[i],i);
		}
		dfs1(1);
		if(mdp==1)
			cout<<n+1<<"\n";
		else if(mdp==2){
			cout<<2*n-(cdp[1]-1)<<"\n";
		}else{
			ans=0;
			dfs(1);
			cout<<ans<<"\n";
		}
		
	}
	return 0;
} 
/*
1
13 12
1 1 3 4 5 5 7 7 9 9 6 12
*/
