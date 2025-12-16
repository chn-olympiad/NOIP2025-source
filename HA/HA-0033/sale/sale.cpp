#include<bits/stdc++.h>
using namespace std;

#define int long long
const int N=5e4+10;
const int MOD=998244353;
const long double EPS=1e-5;

namespace IO{
	inline int read(){ int x=0,f=1; char ch=getchar(); while(ch<'0'||ch>'9'){ if(ch=='-') f=-1; ch=getchar(); } while(ch>='0'&&ch<='9') x=(x<<1)+(x<<3)+(ch^48),ch=getchar(); return x*f; }
	inline void write(int x){ if(x<0) putchar('-'),x=-x; if(x>9) write(x/10); putchar(x%10+'0'); }
}using namespace IO;

int c;

namespace code{
	int n,m,a[N],ans;
	
	int qpow(int x,int y){
		int ret=1;
		while(y){
			if(y&1) ret=ret*x%MOD;
			x=x*x%MOD,y>>=1;
		}
		return ret;
	}
	
	int fc[N],inv_fc[N];
	
	void init(){
		fc[0]=1;
		for(int i=1;i<=N-5;++i) fc[i]=fc[i-1]*i%MOD;
		inv_fc[N-5]=qpow(fc[N-5],MOD-2);
		for(int i=N-5;i;--i) inv_fc[i-1]=inv_fc[i]*i%MOD;
	}
	
	int C(int x,int y){
		if(x<y) return 0;
		if(!x) return 0;
		if(!y) return 1;
		return fc[x]*inv_fc[x-y]%MOD*inv_fc[y]%MOD;
	}
	
	int A(int x,int y){
		if(x<y) return 0;
		if(!x) return 0;
		if(!y) return 1;
		return fc[x]*inv_fc[x-y]%MOD;
	}
	
	bool cmp(int x,int y){
		return x>y;
	}
	
	void solve1(){
		ans=qpow(2,n);
		sort(a+1,a+n+1,cmp);
		for(int i=2;i<=n;++i){
			int j=i+1;
			for(;j<=n;++j) if(a[i]+a[j]<a[1]) break;
			if(a[i]*2>a[1]) ans=(ans-qpow(2,n-j+1)+MOD)%MOD;
		}
		write(ans),putchar('\n');
	}
	
	struct node{
		long double x;
		int y,pos,id;
	}b[N];
	
	long double Abs(long double x,long double y){
		if(x-y<0) return y-x;
		return x-y;
	}
	
	bool cmpp(node x,node y){
		if(Abs(x.x,y.x)<=EPS) return x.x>y.x;
		if(x.y!=y.y) return x.y>y.y;
		return x.pos<y.pos;
	}
	
	int pos1,pos2,totc;
	
	void work(int bit){
		pos1=pos2=totc=0;
		for(int i=1;i<=n;++i){
			int k=bit&(1<<(i-1));
			b[i].x=(long double)a[i]/(k+1);
			b[i].y=a[i];
			b[i].pos=i;
			b[i].id=k+1;
		}
		sort(b+1,b+n+1,cmpp);
		for(int i=1;i<=n;++i){
			long double x=b[i].x;
			int y=b[i].y,pos=b[i].pos,id=b[i].id;
			if(totc+id>m) continue;
			totc+=id;
			if(id==1) pos1=i;
			else pos2=i;
		}
		if(!pos1||!pos2) return ++ans,void();
		if(totc!=m){
			int k=0;
			for(int i=pos2+1;i<=n;++i){
				if(b[i].id==2){
					k=i;
					break;
				}
			}
			if(!k||b[k].y<=b[pos1].y) ++ans;
		}else{
			int k1=0,k2=0;
			for(int i=pos1-1;i>=1;--i){
				if(b[i].id==1){
					k1=i;
					break;
				}
			}
			for(int i=pos2+1;i<=n;++i){
				if(b[i].id==2){
					k2=i;
					break;
				}
			}
			if(!k1||!k2) return ++ans,void();
			if(b[k1].y+b[pos1].y>=b[k2].y) ++ans;
		}
	}
	
	void solve2(){
		ans=0;
		if(m==1) return write(qpow(2,n)),putchar('\n'),void();
		if(m==2) return solve1(),void();
		sort(a+1,a+n+1,cmp);
		for(int i=0;i<(1<<n);++i) work(i),ans%=MOD;
		write(ans),putchar('\n');
	}
	
	void solve3(){
		
	}

	void solve(){
		n=read(),m=read();
		for(int i=1;i<=n;++i) a[i]=read();
		if(c==16||c==18) return write(qpow(2,n)),putchar('\n'),void();
		if(c==7||c==8||c==9||c==14||c==15) return solve1(),void();
		if(c==1||c==2||c==3||c==4||c==5) return solve2(),void();
		solve2();
	}
}

signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=read();
	int T=read();
	code::init();
	while(T--) code::solve();
	return 0;
}
