#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
constexpr int N = 5e4+5;
constexpr unsigned bufferSize = 1<<20;
constexpr ll INF = (1ULL<<63)-1;
class IO{
public:
	char oBuff[bufferSize], iBuff[bufferSize];
	size_t oPos=0,iPos=0,len=0;
	char getChar(){
		if(iPos>=len){
			len=fread(iBuff,1,bufferSize,stdin);
			if(len==0) return EOF;
			iPos=0;
		}
		return iBuff[iPos++];
	}
	void flush(){
		if(oPos>0){
			fwrite(oBuff,1,oPos,stdout);
			oPos=0;
		}
	}
	~IO(){
		flush(); 
	}
	void putChar(char c){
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
	void putUnsigned(ull out){
		if(out==0){
			putChar('0');
			return;
		}
		char num[20];
		int nps=0;
		while(nps<20 && out) {
			num[nps++]=out%10+'0';
			out/=10;
		}
		while(nps--) putChar(num[nps]);
	}
} io;
ll a[N];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n=io.readSigned();
	for(int i=1;i<=n;++i){
		a[i]=io.readSigned();
		a[i]=a[i]+a[i-1];
	}
	ull res=INF;
	int m=io.readSigned();
	for(int i=0;i<m;++i) {
		io.put('0');
		io.put('\n');
	}
	return 0;
}
