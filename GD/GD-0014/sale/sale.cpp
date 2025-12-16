#include<bits/stdc++.h>
using namespace std;
#define int long long
#define f(i,j,k) for(int i=j;i<=k;++i)
#define g(i,j,k) for(int i=j;i>=k;--i)
int n,m,s,l;
inline int read(){
	int x=0,f=1;char ch=getchar();
	for(;'0'>ch||ch>'9';ch=getchar())if(ch=='-')f=-f;
	for(;'0'<=ch&&ch<='9';ch=getchar())x=(x<<3)+(x<<1)+(ch^48);
	return x*f;
}
void write(int x){if(x>9)write(x/10);putchar(x%10+48);}
const int N=5050,mo=998244353;
int a[N],o[N],c[N][N];
inline void ycl(int n){
	f(i,0,n)o[i]=i?o[i-1]*2%mo:1;
	f(i,0,n)f(j,0,i)c[i][j]=j?(c[i-1][j]+c[i-1][j-1])%mo:1;
}
inline void doing(){
	n=read();m=read();
	f(i,1,n)a[i]=read();
	sort(a+1,a+n+1);
	s=1;l=0;
//	cerr<<n<<" "<<m<<endl;
	f(i,1,n){
		while(a[s]*2<=a[i])++s;
//		cerr<<i<<" "<<a[i]<<" | "<<"["<<1<<","<<s-1<<"] | ["<<s<<","<<i-1<<"] | ["<<i+1<<","<<n<<"]\n";
		int k=s-1;
		f(j,s,i-1){
			if(a[i]<=a[j]||n+n+1<m+i+j||m+i<n+2)break;
			while(a[k]+a[j]>=a[i])--k;
			l=(l+o[k]*c[n-j-1][m-n+i-2])%mo;
//			cerr<<j<<" "<<a[j]<<" ? "<<a[i]-a[j]<<" ("<<k<<") | C("<<n-j-1<<","<<m-n+i-2<<") !\n";
		}
	}
	write((o[n]-l+mo)%mo);putchar('\n');
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c=read(),t=read();ycl(N-9);
	while(t--)doing();
	return 0;
}
