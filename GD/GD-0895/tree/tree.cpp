//#define debug

#include<iostream>
#include<algorithm>
#include<cmath>
#include<cstring>
#include<cstdio>

#define ll long long

#ifdef debug
#define gc() getchar()
#define pc(x) putchar(x)
#else
char buf[1<<20],pbuf[1<<20];
char *p1=buf,*p2=buf,*pp=pbuf;
#define gc() (p1==p2&&(p2=(p1=buf)+fread(buf,1,1<<20,stdin)),p1==p2? EOF:*p1++)
#define pc(x) (*pp++=x,pp-pbuf==(1<<20)? fwrite(pbuf,1,1<<20,stdout),pp=pbuf,"mortis":"mutsumi")
#endif
namespace IO{
	template<class T>
	inline void in(T &x){
		x=0;
		char ch=gc();
		bool f=0;
		for(;!isdigit(ch);ch=gc()) f=(ch=='-');
		for(;isdigit(ch);ch=gc()) x=(x<<3)+(x<<1)+(f? 48-ch:ch-48);
	}
	template<class T>
	inline void out(T x){
		bool f=(x<0);
		if(f) pc('-');
		if(!x){pc('0');return;}
		short sta[40],sttop=0;
		while(x) sta[++sttop]=x%10,x/=10;
		while(sttop) pc(f? (48-sta[sttop--]):(48+sta[sttop--]));
	}
	#ifndef debug
	class FLUSHER{public:
		~FLUSHER(){fwrite(pbuf,1,pp-pbuf,stdout);}
	}Flusher;
	#endif
}

const int N=8005,inf=1<<30,MOD=998244353;

struct node{
	int dep,fa,val,son,chks;
}p[N];
bool cmp(node x,node y){return x.dep<y.dep;}
inline int dfs(int now){
	int minn=p[now].val;
	while(now!=0){
		minn=std::min(minn,p[now].val),now=p[now].fa;
	}
	return minn;
}
inline void chg(int now){
	while(now!=1){
		p[p[now].fa].val=std::max(p[p[now].fa].val,p[now].val+1);
		now=p[now].fa;
	}
}
inline void cgs(int now){
	p[now].chks++;
	if(p[now].chks==p[now].son) cgs(p[now].fa);
}
int t,n,m;
class ___MAIN___{public:
___MAIN___(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
}
~___MAIN___(){
	IO::in(t);
	while(t--){
		IO::in(n),IO::in(m);
		for(int i=0;i<=n;i++) p[i]={0,0,0,0,0};
		for(int i=2,tp;i<=n;i++) IO::in(tp),p[i].fa=tp,p[i].dep=p[tp].dep+1,p[tp].son++;
		std::sort(p+1,p+n+1,cmp);
		for(int i=n;i>=1;i--){
			if(p[i].chks<p[i].son||(!p[i].son)){
				p[i].val=dfs(p[i].fa);
				chg(i);
				cgs(p[i].fa);
			}
		}
		int ans=0;
		for(int i=1;i<=n;i++) {
			if(p[i].son) ans+=p[i].val+1;
			if(p[i].val==0) ans++;
		}
		IO::out(ans),pc('\n');
	}
}}______MAIN;

int main(){return 0;} 
