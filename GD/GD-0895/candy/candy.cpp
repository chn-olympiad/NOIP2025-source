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

const int N=1e5+5,inf=2147483647;
int n,minx=inf;
ll m;
class ___MAIN___{public:
___MAIN___(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
}
~___MAIN___(){
	IO::in(n),IO::in(m);
	for(int i=1,x;i<=n;i++) IO::in(x),IO::in(x),minx=std::min(minx,x);
	IO::out(m/minx);
}}Chihaya_Anon;

int main(){return 0;}
