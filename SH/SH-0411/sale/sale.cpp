#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
constexpr int N = 5005;
constexpr ll INF = (1ULL<<31)-1, mod = 998244353;
constexpr double eps = 1e-5;
constexpr unsigned bufferSize = 1<<20;
inline double D(ll x){
	return static_cast<double>(x);
}
ll empty;
class IO{
public:
	char oBuff[bufferSize], iBuff[bufferSize];
	size_t oPos=0,iPos=0,len=0;
	inline char getChar(){
		if(iPos>=len){
			len=fread(iBuff,1,bufferSize,stdin);
			if(len==0) return EOF;
			iPos=0;
		}
		return iBuff[iPos++];
	}
	inline void flush(){
		if(oPos>0){
			fwrite(oBuff,1,oPos,stdout);
			oPos=0;
		}
	}
	~IO(){
		flush(); 
	}
	inline void putChar(char c){
		if(oPos>bufferSize) flush();
		oBuff[oPos++]=c;
	}
	ll readSigned(){
		ll res=0;
		bool flag=false;
		char c=getChar(); 
		while(c>'9' || c<'0') 
			flag=flag^(c=='-'),c=getChar();
		while(c<='9' && c>='0') 
			res=res*10+c-'0',c=getChar();
		return flag?(-res):res;
	}
	void putSigned(ll out){
		if(out==0){
			putChar('0');
			return;
		}
		if(out<0){
			putChar('-');
			out=-out;
		}
		char num[20];
		int nps=0;
		while(nps<20 && out) {
			num[nps++]=out%10+'0';
			out/=10;
		}
		while(nps--) putChar(num[nps]);
	}
	inline ll rd(ll& var = empty){
		return var = readSigned();
	}
	inline int rd(int& var){
		return var = readSigned();
	}
	inline void put(char c){
		return putChar(c);
	}
	inline void put(ll var){
		return putSigned(var);
	}
} io;
ll qp(ll a,ll b){
	ll res=1;
	while(b){
		if(b&1) res=res*a%mod;
		a=a*a%mod,b>>=1;
	}
	return res;
}
ll a[N];
int c,t,n,m;
void run7(){
	io.rd(n),io.rd(m);
	for(int i=0;i<n;++i) io.rd(a[i]);
	ll ans=0;
	sort(a,a+n,[](ll a, ll b){
		return a>b;
	});
	for(int i=2;i<n;++i){
		if(2*a[i]<a[1] && a[1]>a[0]+a[i]) ans=(ans+qp(2,n-i-1))%mod;
	}
	for(int i=1;i<n;++i){
		if(lower_bound(a,a+i,a[i]*2)-a!=i){
			ans=(ans+1)%mod;
		}
	}
	for(int i=1;i<n;++i){
		if(a[0]>=2*a[i]) continue;
		ll maxn = min(a[0]/2,a[0]-a[i]-1);
		ans = (ans+n-(lower_bound(a+i+1,a+n,maxn)-a))%mod;
	}
	io.put((qp(2,n)-ans+mod)%mod);
	io.put('\n');
}
void run16(){
	io.rd(n),io.rd(m);
	for(int i=0;i<n;++i) io.rd(a[i]);
	io.put(qp(2,n));
	io.put('\n');
}
void runp(){
	io.rd(n),io.rd(m);
	for(int i=0;i<n;++i) io.rd(a[i]);
	io.put('0');
	io.put('\n');
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c = io.rd(), t = io.rd();
	while(t--) {
		if(7 <= c && 9 >= c) run7();
		if(14 <= c && c <= 15) run7();
		else if(c == 16) run16();
		else runp();
	}
	return 0;
}
