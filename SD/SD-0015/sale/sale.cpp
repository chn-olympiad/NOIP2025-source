#include<bits/stdc++.h>
#define fir first
#define se second
using namespace std;
typedef long long ll;
typedef pair<int,int> PII;
template <typename ty>
inline void read(ty &x) {
	x=0; bool f=0; char c=getchar();
	while(c<'0'||c>'9') {
		if(c=='-') f=1;
		c=getchar();
	}
	while(c>='0'&&c<='9') {
		x=(x<<3)+(x<<1)+(c^48);
		c=getchar();
	}
	if(f) x=-x;
}
template <typename ty,typename ...T>
inline void read(ty &x,T &...te) {
	read(x); read(te...);
}
const int N=5002;
const int MOD=998244353;
int a[N];
ll pw[N];
ll Con[N][N];
//warning long long
ll C(int n,int m) {
	if(n<0||m<0||m>n) return 0;
//	printf("!!C(%d,%d)=%lld\n",n,m,Con[n][m]); 
	return Con[n][m];
}
void solve() {
	int n,m;
	read(n,m);
	for(int i=1;i<=n;i++) read(a[i]);
	sort(a+1,a+n+1,greater<int>()); 
	ll ans=pw[n];
	for(int i=1;i<=n;i++) {
		//最大的选到的1 
		int k=i+1;
		for(int j=1;j<i;j++) if(2*a[i]>a[j]){ //最小的没选到的2 
			ll val;
			val=C(i-2,m-(j-1)-1-1);
			
			int cnt=0;
			while(k<=n&&a[i]+a[k]>=a[j]) k++;
			(ans-=(pw[n-k+1]-1)*val)%=MOD;
//			for(int k=i+1;k<=n;k++) 
//				if(a[i]+a[k]<a[j]) {
//					(ans-=val*pw[n-k])%=MOD;
//				}
			
			if(a[i]<a[j]) {
				(ans-=val)%=MOD;
			}
//			printf("%d %d %d %lld\n",i,j,cnt,val);
		}
	}
	ans=(ans%MOD+MOD)%MOD;
	printf("%lld\n",ans);
}
int main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	const int maxn=5000;
	for(int i=0;i<=maxn;i++) {
		Con[i][0]=1;
		for(int j=1;j<=i;j++) 
			Con[i][j]=(Con[i-1][j-1]+Con[i-1][j])%MOD;
	}
	pw[0]=1;
	for(int i=1;i<=maxn;i++) pw[i]=pw[i-1]*2%MOD;
	int c,T;
	read(c,T);
	while(T--) 
		solve();
	return 0;
}

