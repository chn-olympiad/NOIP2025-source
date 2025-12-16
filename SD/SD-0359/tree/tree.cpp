#include <bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
const int N=1e6;
int n,m;
int read(){
	char x;
	x=getchar();
	int sum=0,f=1;
	while(x<'0'||x>'9'){
		if(x=='-') f=-1;
		x=getchar();
	}
	while(x>='0'&&x<='9'){
		sum=(sum<<1)+(sum<<3)+x-'0';
		x=getchar();
	}
	return f*sum;
}
int head[N],to[N],nxt[N],cnt;
int fa[N];
void add(int x,int y){
	to[++cnt]=y;
	nxt[cnt]=head[x];
	head[x]=cnt;
}
int t;
int v[N];
int mex[N];
int ans=0;
int anss=-1;
void pre(){
	anss=-1;
	memset(head,0,sizeof head);
	memset(nxt,0,sizeof nxt);
	memset(to,0,sizeof to);
	memset(v,0,sizeof v);
	cnt=0;
}
void dfs(int x,int fa){
	int mx=-1;
	int flag=0;
	for(int i=head[x];i;i=nxt[i]){
		int tto=to[i];
		if(tto==fa) continue;
		flag=1;
		for(int j=1;j<=n;j++){
			v[tto]=j;
			dfs(tto,x);
		}
		mx=max(mx,mex[tto]);
		cout<<mx<<'\n';
	}
	if(flag==0){
		if(v[x]==0) mex[x]=1;
		else mex[x]=0;
		return;
	}
	if(v[x]==mx) mex[x]=mx+1;
	else mex[x]=mx;
	ans+=mex[x];
	return;
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	t=read();
	while(t--){
		pre();
		n=read();m=read();
		for(int i=2;i<=n;i++){
			fa[i]=read();
			add(i,fa[i]);
			add(fa[i],i);
		}
		for(int i=1;i<=n;i++){
			ans=0;
			v[1]=i;
			dfs(1,0);
			anss=max(ans,anss);
		}
		//for(int i=1;i<=n;i++) cout<<v[i]<<' ';
		cout<<'\n';
		cout<<ans<<'\n';
	}
}
