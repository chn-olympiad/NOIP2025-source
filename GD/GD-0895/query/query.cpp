//#define debug

#include<iostream>
#include<algorithm>
#include<cmath>
#include<cstring>
#include<cstdio>
#include<random>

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

int t,n,m;
class ___MAIN___{public:
___MAIN___(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
}
~___MAIN___(){
	IO::in(n);
	for(int i=1,a;i<=n;i++) IO::in(a);
	IO::in(n);
	while(n--) IO::out((ll)pow(2,rand()%64)),pc('\n');
}}______MAIN;

int main(){return 0;} 
