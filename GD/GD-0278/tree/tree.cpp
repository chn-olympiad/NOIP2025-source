#include<cstdio>
#include<cstring>
#include<algorithm>
using namespace std;
const int N=8e3+5;
int T,n,m,h[N],tot,v[N],nxt[N],d[N],s[20][20],cnt[20],a[20],res,ans;
void add(int x,int y){v[++tot]=y; nxt[tot]=h[x]; h[x]=tot;}
void clr(){
	memset(h,0,sizeof(h)); tot=0;
	memset(s,0,sizeof(s));
	memset(cnt,0,sizeof(cnt)); ans=0;
}
void dfs1(int x,int fa){
	d[x]=d[fa]+1;
	for(int i=h[x],y;i;i=nxt[i]){
		y=v[i]; if(y==fa) continue;
		dfs1(y,x);
	}
}
void dfs2(int x,int fa){
	s[fa][++cnt[fa]]=x;
	for(int i=h[x],y;i;i=nxt[i]){
		y=v[i]; if(d[y]<d[x]) continue;
		dfs2(y,fa);
	}
}
bool cmp(int x,int y){return a[x]<a[y];}
void chk(){
	res=0;
	for(int i=1;i<=n;++i)
		sort(s[i]+1,s[i]+cnt[i]+1,cmp);
	a[0]=-1;
	for(int i=1;i<=n;++i)
		for(int j=1;j<=cnt[i]+1;++j)
			if(a[s[i][j]]>a[s[i][j-1]]+1||j>cnt[i])
				{res+=a[s[i][j-1]]+1; break;}
	ans=max(ans,res);
}
void dfs(int k){
	if(k>n){chk(); return;}
	for(int i=0;i<n;++i){
		a[k]=i; dfs(k+1);
	}
}
void sol1(){
	d[0]=-1; dfs1(1,0);
	for(int i=1;i<=n;++i) dfs2(i,i);
	dfs(1);
	printf("%d\n",ans);
}
void solve(){
	clr(); scanf("%d%d",&n,&m);
	for(int i=2,x;i<=n;++i) scanf("%d",&x),add(x,i);
	if(n<=7) sol1();
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&T); while(T--) solve();
	return 0;
}
