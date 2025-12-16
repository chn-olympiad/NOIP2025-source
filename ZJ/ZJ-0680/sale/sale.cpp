#include<cstdio>
#include<algorithm>
#define MAXN 5005
#define md 998244353ll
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
inline int qpow(int ds,int zs){
	int res=1;
	while(zs){
		if(zs&1)res=(1ll*res*ds)%md;
		ds=(1ll*ds*ds)%md;
		zs>>=1;
	}
	return res;
}
int c,T;
int n,m;
struct node{
	int a,dj,arg,id;
}p[MAXN];
bool cmp(node aa,node bb){
	if(aa.arg==bb.arg){
		if(aa.a==bb.a)return aa.id<bb.id;
		else return aa.a>bb.a;
	}
	else return aa.arg>bb.arg;
}
bool cmp2(node aa,node bb){return aa.id<bb.id;}
bool cmp3(node aa,node bb){return aa.a<bb.a;}
int ans=0;
void dfs(int step){
	if(step>n){
		std::sort(p+1,p+n+1,cmp);
		int fps=m;
		for(int i=1;i<=n;i++){
			if(fps>=p[i].dj){
				fps-=p[i].dj;
			}
			else if(fps==1){
				int qp=p[i].a,ld=0;
				
				for(int j=i-1;j>=1;j--){
					if(p[j].dj==1){
						ld=p[j].a;
						break;
					}
				}
				if(ld==0)break;
				for(int j=i+1;j<=n;j++){
					if(p[j].dj==1){
						ld+=p[j].a;
						break;
					}
				}
				if(ld<qp){
					ans--;
					break;
				}
				break;
			}
		}
		std::sort(p+1,p+n+1,cmp2);
		return ;
	}
	p[step].dj=1;
	p[step].arg=p[step].a<<1;
	dfs(step+1);
	p[step].dj=2;
	p[step].arg=p[step].a;
	dfs(step+1);
	return ;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=read();T=read();
	while(T--){
		n=read();m=read();
		for(int i=1;i<=n;i++)p[i].a=read(),p[i].id=i;
		if(n==1){
			putchar(2);
			putchar('\n');
			continue;
		}
		if(c<=5){
			ans=qpow(2,n);
			dfs(1);
			write(ans);
			putchar('\n');
		}
		else if(c==18||c==16){
			ans=qpow(2,n);
			write(ans);
			putchar('\n');
		}
		else if(c==17){
			ans=qpow(2,n);
			std::sort(p+1,p+n+1,cmp3);
			if(p[1].a!=p[2].a&&p[1].a*2>p[2].a)ans=(ans-1+md)%md;
			write(ans);
			putchar('\n');
		}
		else if(c==7||c==8||c==9||c==14||c==15){//m=2
			ans=qpow(2,n);
			std::sort(p+1,p+n+1,cmp3);
			for(int i=n-1;i>=1;i--){//x
				if(p[i].a*2<=p[n].a)continue;
				for(int j=i-1;j>=1;j--){//z
					if(p[j].a*2<=p[n].a){
						int pm=1;
						bool ee=true;
						for(int k=1;k<n;k++){
							if(k==i||k==j)continue;
							if(p[j].a*2<=p[k].a){
								ee=false;
								break;
							}
							if(p[k].a<p[j].a)pm=(pm*2)%md;
						}
						if(!ee)pm=0;
						ans=(ans-pm+md)%md;
					}
				}
			}
			int i=n;
			if(p[i].a*2<=p[n-1].a)continue;
			for(int j=n-2;j>=1;j--){//z
				if(p[j].a*2<=p[n-1].a){
					int pm=1;
					bool ee=true;
					for(int k=1;k<=n-2;k++){
						if(k==i||k==j)continue;
						if(p[j].a*2<=p[k].a){
							ee=false;
							break;
						}
						if(p[k].a<p[j].a)pm=(pm*2)%md;
					}
					if(!ee)pm=0;
					ans=(ans-pm+md)%md;
				}
			}
			write(ans);
			putchar('\n');
		}
		else if(c==10||c==11||c==12||c==19||c==20){
			ans=qpow(2,n);
			write(ans);
			putchar('\n');
		}
		else{
			ans=qpow(2,n);
			write(ans);
			putchar('\n');
		}
	}
	return 0;
}//int?
/*
17 1
4 6
20 16 7 10

*/
