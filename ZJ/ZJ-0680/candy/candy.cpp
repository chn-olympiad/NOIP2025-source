#include<cstdio>
#include<algorithm>
#define MAXN 100005
#define int long long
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
inline int min(int a,int b){return a<b?a:b;}
int n,m;
struct node{
	int a,b;
}p[MAXN];
bool cmp(node aa,node bb){return aa.a<bb.a;}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read();m=read();
	int mnfps=1000000000000ll;
	for(int i=1;i<=n;i++){
		p[i].a=read();p[i].b=read();
		int fps=p[i].a+p[i].b;
		mnfps=min(mnfps,fps);
	}
	std::sort(p+1,p+n+1,cmp);
	int ans=0;
	int lst=0;
	bool e=false;
	for(int i=1;i<=n;i++){
		if(p[i].a*2<=mnfps){
			if(m<p[i].a){
				e=true;
				break;
			}
			m-=p[i].a;
			ans++;
			int ttt=p[i].a;
			p[i].a=p[i].b;
			p[i].b=ttt;
			lst=i;
		}else break;
	}if(e){
		write(ans);putchar('\n');
		return 0;
	}
	int gs=m/mnfps;
	ans+=2*gs;
	m-=mnfps*gs;
	for(int i=1;i<=n;i++){
		if(p[i].a<=m){
			m-=p[i].a;
			ans++;
			break;
		}
		if(p[i].b+m>=mnfps&&i<=lst){
			ans++;
			m+=p[i].b-mnfps;
			int ttt=p[i].a;
			p[i].a=p[i].b;
			p[i].b=ttt;
			break;
		}
	}
	write(ans);
	putchar('\n');
	return 0;
}
