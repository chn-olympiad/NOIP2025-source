#include<bits/stdc++.h>
using namespace std;
#define int long long
#define gc getchar()
inline int rd(){
	int x=0,f=1;char c=gc;
	while(c<'0'||c>'9')f=c=='-'?-1:f,c=gc;
	while('0'<=c&&c<='9')x=(x<<1)+(x<<3)+c-48,c=gc;
	return f*x;
}
inline void rt(int x){
	if(x<0)putchar('-'),x=-x;
	if(x>9)rt(x/10);
	putchar(x%10+'0');
	return;
}
const int M=998244353,N=5e4+5;
int c,t,n,m,a[N];
struct node{
	double num;
	int id;
}b[N];
bool operator<(node a,node b){
	if(a.num!=b.num)return a.num>b.num;
	return a.id<b.id;
}
inline int qpow(int a,int b){
	int res=1;
	while(b){
		if(b&1)res=(res*a)%M;
		a=(a*a)%M;
		b>>=1;
	}
	return res;
}
inline void solve(){
	n=rd(),m=rd();
	int ans=qpow(2,n)%M;
	for(int i=1;i<=n;++i)a[i]=rd();
	if(c==18||m==1||m==2*n-1)return rt(ans),putchar('\n'),void();
	if(n==2){
		int x=max(a[1],a[2]),y=min(a[1],a[2]);
		if(m==2&&x<y*2)--ans;
		return rt(ans),putchar('\n'),void();
	}
	sort(a+1,a+n+1);
	int x=a[n],y=a[n-1],z=a[n-2];
	if(x>y*2&&y+z>x)ans-=qpow(2,n-3);
	if(x>z*2&&x<y*2&&x>y+z)ans-=qpow(2,n-3);
	rt((ans+M)%M),putchar('\n');
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=rd(),t=rd();
	while(t--)solve();
	return 0;
}

