#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
constexpr int N = 1e5+5;
constexpr unsigned bufferSize = 1<<20;
constexpr ll INF = (1ULL<<31)-1;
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
} io;
struct Candy{
	ll now=0,nxt=0;
} c[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n;
	ll m,minn=INF,cnt=0;
	n=io.readSigned(),m=io.readSigned();
	for(int i=0;i<n;++i){
		c[i].now=io.readSigned(),c[i].nxt=io.readSigned();
		minn=min(minn,c[i].now+c[i].nxt);
	}
	sort(c,c+n,[minn](Candy a, Candy b){
		if(a.now!=b.now) return a.now < b.now;
		return a.nxt < b.nxt;
	});
	for(int i=0;i<n;++i){
		if(m<c[i].now || c[i].now*2>=minn) break;
		m-=c[i].now,cnt++;
		swap(c[i].now,c[i].nxt);
	}
	cnt+=m/minn*2, m=m%minn;
	if(m*2>=minn){
		for(int i=0;i<n;++i){
			if(c[i].now<=m) 
				cnt++,m-=c[i].now;
		}
	}
	io.putSigned(cnt);
	return 0;
}
