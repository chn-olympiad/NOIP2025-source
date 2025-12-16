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

const int N=5005,inf=2147483647,MOD=998244353;
struct Anon{
	int w,v,id;
}cd[N];
int a[N];
ll f[N<<1];
bool cmp(Anon x,Anon y){
	int wx=x.v*y.w,wy=y.v*x.w;
	if(wx!=wy) return wx>wy;
	if(x.w!=y.w) return x.w>y.w;
	return x.id<y.id;
}
inline int ksm(ll x,ll y){
	ll ans=1;
	while(y){
		if(y&1) ans=(ans*x)%MOD;
		x=(x*x)%MOD,y>>=1;
	}
	return ans;
}
class ___MAIN___{public:
___MAIN___(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
}
~___MAIN___(){
	int c,t;
	
	IO::in(c),IO::in(t);
	while(t--){
		int n,m,ans=0;
		IO::in(n),IO::in(m);
		for(int i=1;i<=n;i++) IO::in(a[i]);
		if(c<=5){
			for(int s=0,k=0;s<(1<<n);s++,k=s){
				for(int i=1;i<=n;i++) cd[i].v=a[i],cd[i].w=1+(k&1),cd[i].id=i,k>>=1;
				for(int i=1;i<=m;i++) f[i]=0;
				for(int i=1;i<=n;i++)
					for(int j=m;j>=cd[i].w;j--)
						f[j]=std::max(f[j-1],f[j-cd[i].w]+cd[i].v);
				std::sort(cd+1,cd+n+1,cmp);
				ll sum=0,mn=m;
				for(int i=1;i<=n;i++)
					if(mn>=cd[i].w) mn-=cd[i].w,sum+=cd[i].v;
				if(sum==f[m]) ans++;
			}
		}
		if(c==18) ans=ksm(2,n);
		IO::out(ans%MOD),pc('\n');
	}
}}Chihaya_Anon;

int main(){return 0;} 
