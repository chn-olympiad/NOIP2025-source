#include<cstdio>
#define MAXN 8005
namespace IO{
	inline int read(void){
		register char c;
		register int e=1,res=0;
		do{c=getchar();}while(!(c<='9'&&c>='0'||c=='-'));
		if(c=='-')e=-1,c='0';
		do{
			res=(res<<1)+(res<<3)+c-'0';
			c=getchar();
		}while(c<='9'&&c>='0');
		return e*res;
	}
	inline void write(int x){
		if(x<0)putchar('-'),x=-x;
		if(x>9)write(x/10);
		putchar(x%10+'0');
		return ;
	}
}using namespace IO;
int T;
int n,m;
int fa[MAXN];
int ed[MAXN],to[MAXN],nxt[MAXN],tot;
inline void add(int x,int y){
	to[++tot]=y;
	nxt[tot]=ed[x];
	ed[x]=tot;
	return ;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	T=read();
	while(T--){
		n=read();m=read();
		fa[1]=1;
		for(int i=2;i<=n;i++){
			fa[i]=read();
			add(fa[i],i);
		}
		write(2*n-1);
		putchar('\n');
	}
	return 0;
}
