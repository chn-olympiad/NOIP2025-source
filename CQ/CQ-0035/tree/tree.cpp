#include<bits/stdc++.h>
#define ll long long
using namespace std;
inline int read(){
	int f=1,x=0;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-')
			f=-f;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=x*10+ch-'0';
		ch=getchar();
	}
	return f*x;
}
inline void write(ll k){
	if(k<0){
		putchar('-');
		k=-k;
	}
	if(k>9)
		write(k/10);
	putchar(k%10+'0');
}
int t,n,m,fa[8005],cnt,first[8005],dep[8005],siz[8005];
ll f[8005],v[8005];
struct q1{
	int u,v,nex;
}a[8005];
void add(int u,int v){
	a[++cnt]={u,v,first[u]};
	first[u]=cnt;
}
void dfs(int u,int dad){
	dep[u]=dep[dad]+1;
	f[u]=v[u]=0,siz[u]=1;
	if(!first[u]){
		f[u]=v[u]=1;
		return ;
	}
	int sm=1;
	ll mx=0;
	for(int i=first[u];i;i=a[i].nex){
		if(a[i].v==dad)
			continue;
		dfs(a[i].v,u);
		if(1ll*siz[a[i].v]*dep[u]>=v[a[i].v])
			sm+=siz[a[i].v];
		else
			v[u]+=v[a[i].v],mx=max(mx,f[a[i].v]);
		siz[u]+=siz[a[i].v];
	}
	if(sm==siz[u]){
		int nex=0;
		for(int i=first[u];i;i=a[i].nex){
			if(a[i].v==dad)
				continue;
			if(v[nex]<v[a[i].v]||(v[nex]==v[a[i].v]&&f[nex]<f[a[i].v]))
				nex=a[i].v;
		}
		sm-=siz[nex],mx=f[nex],v[u]=v[nex];
	}
	f[u]=mx+sm;
	v[u]+=f[u];
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	t=read();
	while(t--){
		n=read(),m=read();
		cnt=0;
		for(int i=1;i<=n;i++){
			first[i]=0;
		}
		for(int i=2;i<=n;i++){
			add(fa[i]=read(),i);
		}
		dfs(1,0);
		write(v[1]),putchar('\n');
	}
	return 0;
}