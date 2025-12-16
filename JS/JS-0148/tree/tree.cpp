#include<bits/stdc++.h>
using namespace std;
template<typename Tp>
inline void read(Tp &x){
	x=0;bool f=0;
	char c=getchar();
	while(!isdigit(c)&&c!='-')c=getchar();
	if(c=='-')f=1,c=getchar();
	while(isdigit(c))x=x*10+c-'0',c=getchar();
	if(f)x=-x;
}
template<typename Tp>
inline void write(Tp x){
	if(x<0)putchar('-'),x=-x;
	if(x<10)putchar(x+'0');
	else write(x/10),putchar(x%10+'0');
}
const int N=8005;
vector<int> g[N];
int sz[N],dep[N],n,m,t,ans[N],ct[N];
void dfs(int u,int d){
	sz[u]=1;
	dep[u]=d;
	int lc=0,mct=0,sum=0;
	for(int v:g[u]){
		dfs(v,d+1);
		sz[u]+=sz[v];
		if(sz[v]==1)lc++;
		mct=max(mct,ct[v]);
		sum+=ans[v];
	}
	if(sz[u]==1)return;
	if(sz[u]==lc+1){
		ct[u]=lc;
		ans[u]=ct[u]+1+1;
		return;
	}
	ct[u]=mct+lc+1;
	ans[u]=ct[u]+1+sum;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	read(t);
	while(t--){
		read(n),read(m);
		int p;
		for(int i=1;i<=n;i++)g[i].clear();
		for(int i=2;i<=n;i++){
			read(p);
			g[p].push_back(i);
		}
		memset(ans,0,sizeof(ans));
		memset(ct,0,sizeof(ct));
		dfs(1,0);
		write(ans[1]);
		putchar('\n');
	}
	return 0;
}