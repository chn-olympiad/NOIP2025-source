#include<bits/stdc++.h>
using namespace std;
#define N 1000500
#define ed puts("")
#define int long long
//#define mod 1000000007
#define p_ putchar(' ')
inline int read(){
	int x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9') x=(x<<1)+(x<<3)+(ch^48),ch=getchar();
	return x*f;
}
inline void write(unsigned int x){
	if(x<0){
		putchar(45);
		x=~x+1;
	}
	static int sta[40];
	int top=0;
	do{
		sta[top++]=x%10,x/=10;
	}while(x);
	while(top) putchar(sta[--top]+48);
	return;
}
int n,a[N],q,L,R,sum[N],k[N];
unsigned long long ans;
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout); 
	n=read();
	for(int i=1;i<=n;++i) a[i]=read();
	for(int i=1;i<=n;++i) sum[i]=sum[i-1]+a[i];
	q=read();
	while(q--){
		for(int i=1;i<=n;++i) k[i]=-1e18;
		L=read(),R=read(),ans=0;
		for(int l=1;l<=n;++l){
			for(int r=L+l-1;r<=n;++r){
				if(r-l+1>R) break;
				for(int i=l;i<=r;++i){
					k[i]=max(k[i],sum[r]-sum[l-1]);
				}
			}
		} 
//		for(int i=1;i<=n;++i) cout<<k[i]<<" ";
		for(int i=1;i<=n;++i) ans=ans^((1ull*i*1ull*k[i]));
		write(ans),ed;
	}
	return 0;
} 
