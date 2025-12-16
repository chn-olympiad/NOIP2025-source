#include<bits/stdc++.h>
using namespace std;
int constexpr SIZE = 1<<21;
char in[SIZE],out[SIZE],*p1=in,*p2=in,*p3=out;
#define getc() (p1==p2&&(p1=(p2=in)+fread(in,1,SIZE,stdin),p1==p2)?EOF:*p2++)
#define flush() (fwrite(out,1,p3-out,stdout),p3=out)
#define putc(ch) (p3==out+SIZE?(flush()):0,*p3++=ch)
class Flush{public:~Flush(){flush();}}_;
template<class T>
void read(T &x){
	x =0;char c=  getc();int f=1;
	while(!isdigit(c)){
		if(c=='-') f=-1;
		c=getc();
	}
	while(isdigit(c)){
		x=(x<<3)+(x<<1)+(c^48);
		c=getc();
	}
	x*=f;
}
template<typename T,typename ...Args>
void read(T &x,Args&... x1){
	read(x),read(x1...);
}
template<typename type>
void write(bool flag,type x){
	static short sta[30];short top=0;
	if(x<0) putc('-'),x=-x;
	while(x || top==0) sta[++top] = x%10,x/=10;
	while(top--) putc(char(sta[top+1]^48));
	(flag)?putc(' '):putc('\n');
}
template<typename type,typename ...Args>
void write(bool flag,type x,Args... x1){
	write(flag,x),write(flag,x1...);
}
namespace my_space{
	using ll = long long;
	constexpr int N = 1e5+50;
	ll d[N],d1[N];
	int main(){
		freopen("candy.in","r",stdin);
		freopen("candy.out","w",stdout);
		ios::sync_with_stdio(0);
		cin.tie(0);
		cout.tie(0);
		ll n,m;
		read(n,m);
		ll maxn=1e18;
		for(int i=1;i<=n;i++){
			ll x,y;
			read(x,y);
			maxn = min(maxn,x+y);
			d[i] = x;
		}
		ll ans = m/maxn;
		m-=maxn*ans;
		ans*=2;
		sort(d+1,d+1+n);
		ll tmp = ans;
		for(int i=1;i<=n;i++){
			if(d[i]<=m){
				m-=d[i];
				//write(1,d[i]);
				tmp++;
			}
			else{
				int k = d[i]-m;
				int t = (k-1)/maxn+1;
				tmp-=t*2;
				m+=t*maxn-d[i];
				tmp++;
			}
			ans = max(ans,tmp);
		}
		write(0,ans);
		return 0;
	}
}
int main(){
	return my_space::main();
}

