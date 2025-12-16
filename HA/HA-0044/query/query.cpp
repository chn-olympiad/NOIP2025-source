#include<iostream>
#include<queue>
#include<cstring>
#include<vector>
#define ro(x,l,r) for(int x=l;x<=r;++x)
#define int long long
constexpr int N=5005;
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
inline void print(unsigned int x){
	if(x==0)return putchar(48),void();
	if(x<0)putchar(45),x=-x;
	while(x)obuf[++top0]=x%10+48,x/=10;
	while(top0)putchar(obuf[top0--]);
}
using namespace std;
int n,q;
int a[N];
int mx[N][N];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
    memset(mx,0xc0,sizeof mx);
	n=rd(),q=rd();
	ro(i,1,n)a[i]=rd(),a[i]+=a[i-1];
	ro(k,1,n){
		ro(i,k,n){
			int sum=a[i]-a[i-k];
			ro(j,i-k+1,i){
				cmax(mx[j][k],sum);
			}
		}
	}
	while(q--){
		unsigned int l=rd(),r=rd(),ans=1ull<<64;
		ro(i,1,n){
			int cur=1e18;
			ro(j,l,r)cmax(cur,mx[i][j]);
			ans^=cur;
		}
		print(ans),puts("");
	}
	return 0;
}
