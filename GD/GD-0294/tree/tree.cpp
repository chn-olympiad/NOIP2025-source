#include<iostream>
#include<cstdio>
#include<cstring>
#define ll long long
using namespace std;
const int N=8005;
int T,n,m,fa[N],sz[N],lst[N],nxt[N],ans;
bool bz[N];
void Clr(){
	for(int i=1;i<=n;i++) fa[i]=0;
	for(int i=1;i<=n;i++) sz[i]=0;
	for(int i=1;i<=n;i++) lst[i]=0;
	for(int i=1;i<=n;i++) nxt[i]=0;
	n=0,m=0,ans=0;
	return;
}
namespace IO{
	int f=0,cnt=0;
	char ch,pt[55];
	bool Isdigit(char &ch){return ((ch<'0'||ch>'9')?0:1);}
	template <typename T>
	void rd(T &x){
		x=0,f=0;
		ch=getchar();
		while(!Isdigit(ch)) f^=(ch=='-'),ch=getchar();
		while(Isdigit(ch)) x=x*10+ch-'0',ch=getchar();
		x=((f)?-x:x);
		return;
	}
	template <typename T>
	void wrt(T x){
		cnt=0;
		if(!x) putchar('0');
		if(x<0) putchar('-'),x=-x;
		while(x>0) pt[++cnt]=x%10+'0',x/=10;
		while(cnt>0) putchar(pt[cnt]),cnt--;
		return;
	}
}
using IO::rd;
using IO::wrt;
namespace Subfst{
	struct node{
		int mx,val;
	}f[N];
	void fnd(int x){
		int mx=-1,Add=0;
		for(int i=lst[x];i>0;i=nxt[i]){
			if(bz[i]) fnd(i),f[x].val+=f[i].val,mx=max(mx,f[i].mx);
			else Add+=sz[i];
		}
		f[x].mx=mx+Add+1;
		f[x].val+=f[x].mx+1; 
		return;
	}
	void clr(){
		for(int i=1;i<=n;i++) f[i].mx=f[i].val=0;
		return;
	}
	void dfs(int x){
		if(x>n){
			clr();
			fnd(1);
			ans=max(ans,f[1].val);
			return;
		}
		bz[x]=1,dfs(x+1);
		bz[x]=0,dfs(x+1);
		return;
	}
	void buld(int x){
		sz[x]=1;
		for(int i=lst[x];i>0;i=nxt[i]) buld(i),sz[x]+=sz[i];
		return;
	}
	void solve(){
		bz[1]=1;
		buld(1);
		dfs(2);
		return;
	}
}
using Subfst::dfs;
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	
	rd(T);
	while(T--){
		rd(n),rd(m);
		for(int i=2;i<=n;i++){
			rd(fa[i]);
			nxt[i]=lst[fa[i]],lst[fa[i]]=i;
		}
		Subfst::solve();
		
		wrt(ans),puts("");
		Clr();
	}
	return 0;
}
