#include<bits/stdc++.h>
#define getchar getchar_unlocked
using namespace std;
typedef long long ll;
template<typename T>
void read(T &x){x=0;ll f=1;char c=getchar();while(!isdigit(c)){if(c=='-')f=-1;c=getchar();}while(isdigit(c)){x=(x<<3)+(x<<1)+c-48;c=getchar();}x*=f;}
template<typename T,typename ...Args>
void read(T &x,Args &...args){read(x);read(args...);}
template<typename T>
void write(T x){if(x<0){putchar('-');x=-x;}if(x>9)write(x/10);putchar((char)(x%10+48));}
template<typename T,typename ...Args>
void write(T x,Args ...args){write(x);if(sizeof...(args)){putchar(' ');write(args...);}}
const int N=1e5+5,inf=0x3f3f3f3f;
const ll lnf=0x3f3f3f3f3f3f3f3f;
ll n,m;
__int128 a[N],b[N],sum[N],mp=lnf,ans;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
//	double tim=clock();
	__int128 base=((__int128)1<<64);
	read(n);
	for(int i=1;i<=n;i++)read(a[i]);
	read(m);
	while(m--){
		ll l,r;
		read(l,r);
		for(int i=1;i<=n;i++)b[i]=-base;
		for(int len=l;len<=r;len++){
			for(int l_=1;l_+len-1<=n;l_++){
				ll rr=l_+len-1;
				__int128 ans=0;
				for(int i=l_;i<=rr;i++){
					ans+=a[i];
				}
				for(int i=l_;i<=rr;i++){
					b[i]=max(b[i],ans);
				}
			}
		}
		
		__int128 tot=0;
		for(__int128 i=1;i<=n;i++){
			__int128 x=i*b[i];
			if(x<0)x=base+x;
			tot^=(x);
		}
		write(tot);
		putchar('\n');
	}
//	cerr<<'\n'<<"time:"<<clock()-tim<<'\n';
	return 0;
} 
