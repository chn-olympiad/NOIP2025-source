#include<bits/stdc++.h>
using namespace std;
template<typename T>
inline void read(T &x){
	x=0;
	int f=1;
	char ch=getchar();
	while(!isdigit(ch)){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(isdigit(ch)) x=(x<<3)+(x<<1)+(ch^48),ch=getchar();
	x*=f;
	return;
}
template<typename T>
inline void write(T x){
	if(x<0) putchar('-'),x=-x;
	if(x>9) write(x/10);
	putchar(x%10+'0');
}
typedef long long ll;
typedef unsigned long long ull;
const int N=5e4+5;
const ll inf=1e18;
int n,a[N],q,l,r;
ll sum[N],f[N];
void solve(){
	read(n);
	for(int i=1;i<=n;i++){
		read(a[i]);
		sum[i]=sum[i-1]+a[i];
	}
	read(q);
	while(q--){
		read(l);read(r);
		for(int i=1;i<=n;i++) f[i]=-inf;
		for(int i=1;i<=n;i++)
			for(int j=i+l-1;j<=i+r-1;j++)
				for(int k=i;k<=j;k++) f[k]=max(f[k],sum[j]-sum[i-1]);
		ull ans=0;
		for(int i=1;i<=n;i++) ans^=(1ull*i*f[i]);
		write(ans);
		putchar('\n');
	}
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int c=1,T=1;
	while(T--) solve();
	return 0;
} 
