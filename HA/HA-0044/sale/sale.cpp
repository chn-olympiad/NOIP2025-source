#include<iostream>
#include<queue>
#include<vector>
#include<algorithm>
#define ro(x,l,r) for(int x=l;x<=r;++x)
#define int long long
#define fi first
#define se second
constexpr int N=5005,P=998244353;
template<typename T>void cmin(T &x,T y){
	x=x<y?x:y;
}
template<typename T>void cmax(T &x,T y){
	x=x>y?x:y;
}
inline int rd(){
	int x=0,f=1;char c=getchar();
	for(;!isdigit(c);c=getchar())f=c==45?-1:f;
	for(;isdigit(c);c=getchar())x=x*10+c-48;
	return x*f;
}
char obuf[23];
long top0;
inline void print(int x){
	if(x==0)return putchar(48),void();
	if(x<0)putchar(45),x=-x;
	while(x)obuf[++top0]=x%10+48,x/=10;
	while(top0)putchar(obuf[top0--]);
}
using namespace std;
using pii=pair<int,int>;
int c,_;
int n,m,a[N];
int qpow(int x,int r){
	int ret=1;
	while(r){
		if(r&1)ret=ret*x%P;
		x=x*x%P,r>>=1;
	}
	return ret;
}
namespace spA{
	void solve(){
		n=rd(),m=rd();
		ro(i,1,n)a[i]=rd();
		print(qpow(2,n)),puts("");
	}
}
int po[N];
int cnt;
pii p[N];
bool cmp(int x,int y){
	int numx=p[x].fi*2,numy=p[y].fi;
	if(numx>numy)return 1;
	if(numy>numx)return 0;
	return p[x].fi>p[y].fi;
}
void solve(){
	n=rd(),m=rd(),cnt=0;
	ro(i,1,n)a[i]=rd(),p[i]=make_pair(a[i],i);
	po[0]=1;
	ro(i,1,n)po[i]=po[i-1]*2%P;
	sort(p+1,p+n+1);
	if(m==2){
		cnt=1;
		ro(i,1,n){
			if(p[i].fi==p[n].fi||p[i].fi*2<=p[n].fi)cnt++;
		}
		ro(i,1,n)
			ro(j,i+1,n){
				int pos=n;
				if(j==pos)pos--;
				if(i==pos)pos--;
				if(p[i].fi+p[j].fi<p[pos].fi){//choose pos
					if(cmp(j,pos)==0)cnt+=po[i-1];
				}
				else if(p[i].fi+p[j].fi>p[pos].fi){//choose ij
					if(cmp(i,pos))cnt+=po[i-1];
				}
				else {
					cnt+=po[i-1];
				}
				cnt%=P;
			}
		
	}
	print(cnt),puts("");
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=rd(),_=rd();
	while(_--){
		if(c==18)spA::solve();
		else solve(); 
	}
	return 0;
}
