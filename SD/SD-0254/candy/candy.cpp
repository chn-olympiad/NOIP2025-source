#include<bits/stdc++.h>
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
ll a[N],b[N],sum[N],mp=lnf,ans;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
//	double tim=clock();
	read(n,m);
	for(int i=1;i<=n;i++){
		read(a[i],b[i]);
		mp=min(mp,b[i]+a[i]);
	}
	sort(a+1,a+1+n);
	for(int i=1;i<=n;i++)
		sum[i]=sum[i-1]+a[i];
	for(int i=0;i<=n;i++){
		ans=max(ans,i+((m-sum[i])/mp)*2);
	}
	write(ans);
	putchar('\n');
//	cerr<<'\n'<<"time:"<<clock()-tim<<'\n';
	return 0;
} 
