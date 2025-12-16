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
	int constexpr N = 5e3+50;
	ll a[N],w[N],n,m,c,t,cnt,jc[N];
	ll d[N],d1[N];
	constexpr int mod = 998244353;
	struct tt{
		ll a,w,id;
		int friend operator<(tt a,tt b){
			if(a.a*b.w==b.a*a.w){
				if(a.a==b.a) return a.id<b.id;
				return a.a>b.a;
			}
			return a.a*b.w>b.a*a.w;
		}
	}e[N];
	int cmp(ll a,ll b){
		return a>b;
	}
	void dfs(int pos){
		if(pos==n+1){
			int l1=0,l2=0;
			for(int i=1;i<=n;i++) d[i]=d1[i] = 0;
			for(int i=1;i<=n;i++){
				e[i] = {a[i],w[i],i};
				if(w[i]==1){
					d[++l1] = a[i];
				}
				else{
					d1[++l2] = a[i];
				}
			}
			sort(d1+1,d1+1+l2,cmp);
			ll tmp = m,maxn=0,tot = tmp/2,ans=0;
			for(int i=1;i<=tot;i++){
				maxn+=d1[i];
			}
			ans = maxn;
			tmp-=tot*2;
			sort(d+1,d+1+l1,cmp);
			for(int i=1;i<=l1;i++){
				if(!tmp){
					if(tot>0) tmp+=2,maxn-=d1[tot--];
					else break;
				}
				tmp--;
				maxn+=d[i];
				ans = max(maxn,ans);
			}
			sort(e+1,e+1+n);
			tmp = m;
			ll temp=0;
			for(int i=1;i<=n;i++){
				if(e[i].w>tmp) continue;
				tmp-=e[i].w;
				temp+=e[i].a;
			}
			if(ans==temp) {
				/*
				for(int i=1;i<=n;i++){
				write(1,w[i]);
				}
				putc('\n');*/
				cnt++;	
			}
			return;
		}
		w[pos]=1;
		dfs(pos+1);
		w[pos]=2;
		dfs(pos+1);
	}
	int main(){
		freopen("sale.in","r",stdin);
		freopen("sale.out","w",stdout); 
		ios::sync_with_stdio(0);
		cin.tie(0);
		cout.tie(0);
		//tt a1 = {483903342,1,0}
		read(c,t);
		for(int i=1;i<=t;i++){
			read(n,m);
			for(int i=1;i<=n;i++){
				read(a[i]); 
			}
			cnt=0;
			dfs(1);
			write(0,cnt);
		}
		
		return 0;
	}
}
int main(){
	return my_space::main();
}
/*
0 1
3 2
1 3 5

*/
