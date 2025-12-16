#include<cstdio>
#define MAXN 50005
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
	inline void write(unsigned long long x){
		if(x<0)putchar('-'),x=-x;
		if(x>9)write(x/10);
		putchar(x%10+'0');
		return ;
	}
}using namespace IO;
inline int max(int a,int b){return a<b?b:a;}
int n,Q;
int a[MAXN],qz[MAXN];
int k[MAXN];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	for(int i=1;i<=n;i++){
		a[i]=read();
		qz[i]=qz[i-1]+a[i];
	}
	Q=read();
	while(Q--){
		int L,R;
		L=read();R=read();
		for(int i=1;i<=n;i++)k[i]=-1000000000ll;
		for(int st=1;st<=n;st++){
			for(int ed=st;ed<=n;ed++){
				if(ed-st+1<=R&&ed-st+1>=L){
					int qp=qz[ed]-qz[st-1];
					for(int i=st;i<=ed;i++){
						k[i]=max(k[i],qp);
					}
				}
			}
		}
		unsigned long long fps=0;
		for(int i=1;i<=n;i++){
			unsigned long long o=1;
			unsigned long long ps=o*i*k[i];
			fps=fps xor ps;
		}
		write(fps);
		putchar('\n');
	}
	return 0;
}
