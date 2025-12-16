#include<bits/stdc++.h>
using namespace std;
#define int long long
inline int read(){
	register int temp=0,fh=1;
	register char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') fh=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		temp=temp*10+ch-48;
		ch=getchar();
	}
	return temp*fh;
}
inline void write(int temp){
	static short stk[23];
	register short top=0;
	do{
		stk[++top]=temp%10;
		temp=temp/10;
	}while(temp);
	while(top) putchar(stk[top--]+48);
}
int t,n;
int he[8003],e[20004],nxt[20004],cnt=0;
void addedge(int u,int v){
	e[++cnt]=v,nxt[cnt]=he[u],he[u]=cnt;
}
int deep[8003],siz[8003],father[8003],son[8003],head[8003];
void dfs1(int pos,int fa){
	deep[pos]=deep[fa]+1,father[pos]=fa,siz[pos]=1;
	for(int i=he[pos];~i;i=nxt[i]){
		if(e[i]==fa) continue;
		dfs1(e[i],pos);
		siz[pos]+=siz[e[i]];
		if(siz[e[i]]>siz[son[pos]]) son[pos]=e[i];
	}
}
void dfs2(int pos,int toppos,int fa){
	head[pos]=toppos;
	if(son[pos]) dfs2(son[pos],toppos,pos);
	for(int i=he[pos];~i;i=nxt[i]){
		if(e[i]==son[pos]||e[i]==fa) continue;
		dfs2(e[i],e[i],pos);
	}
}
int fa[8003],len[8003];
void init(int n){
	for(int i=1;i<=n;i++) fa[i]=i,len[i]=1;
}
int grand(int x){
	if(fa[x]==fa[fa[x]]) return fa[x];
	return fa[x]=grand(fa[x]);
}
void merge(int x,int y){
	if(grand(x)==grand(y)) return;
	len[fa[x]]+=len[fa[y]];
	fa[fa[y]]=fa[x];
}
int ans,val[8003];
void get_ans(int pos,int fa){
	for(int i=he[pos];~i;i=nxt[i]){
		if(e[i]==fa) continue;
		get_ans(e[i],pos);
	}
	if(pos==head[pos]&&pos!=1){
		int num1=val[pos];
		int num2=len[pos]*(deep[pos]-deep[head[father[pos]]]);
//		cout<<pos<<' '<<len[pos]<<' '<<head[father[pos]]<<' '<<num1<<' '<<num2<<'\n';
		if(num1>num2) ans+=val[pos];
		else merge(head[father[pos]],pos),val[head[father[pos]]]+=num2;
	}
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	t=read();
	while(t--){
		int height;
		n=read(),height=read();
		memset(he,-1,sizeof(he)),cnt=0,memset(son,0,sizeof(son));
		for(int i=2;i<=n;i++){
			int fa=read();
			addedge(fa,i),addedge(i,fa);
		}
		dfs1(1,0);
		dfs2(1,1,0);
		init(n);
		for(int i=1;i<=n;i++) merge(head[i],i);
		ans=0;
		for(int i=1;i<=n;i++){
			if(head[i]==i) val[i]=len[i]*(len[i]+1)/2;//,cout<<i<<' '<<val[i]<<'\n';
		}
		get_ans(1,0);
		ans+=val[1];
		write(ans),putchar('\n');
	}
	return 0;
}
