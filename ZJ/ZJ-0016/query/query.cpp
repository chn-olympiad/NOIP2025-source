#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int mod = 998244353;
#define fi first
#define se second
typedef unsigned long long ull;

inline ll read(){
	ll x=0,f=1; char ch=getchar();
	while(ch>'9'||ch<'0'){ if(ch=='-') f=-1; ch=getchar(); }
	while(ch>='0'&&ch<='9') x=x*10+ch-'0',ch=getchar();
	return x*f;
}
inline void addmod(int &x){ if(x>=mod) x-=mod; }
int n,q,a[3005],L,R;
ll sum[3005],dp[3005][3005];

void procedure(){
	n=read();
	for(int i=1;i<=n;i++) a[i]=read(),sum[i]=sum[i-1]+a[i];
	int mx = 0;
	q=read();
	for(int i=1;i<=q;i++){
		L=read(),R=read();
		for(int j=1;j<=n;j++){
			for(int k=j;k<=n;k++){
				if(L<=k-j+1 && k-j+1<=R)
					dp[j][k] = sum[k]-sum[j-1];
				else dp[j][k] = -1e18;

				// cout<<"at "<<j<<","<<k<<" dp = "<<dp[j][k]<<endl;
			}
		}

		for(int len=n;len>=2;len--)
			for(int i=1,j=len;j<=n;i++,j++){
				dp[i+1][j] = max(dp[i+1][j], dp[i][j]);
				dp[i][j-1] = max(dp[i][j-1], dp[i][j]);
			}

		ull ans = 0;
		for(int i=1;i<=n;i++){
			// cout<<"here "<<dp[i][i]<<endl;
			ans ^= ((ull)dp[i][i] * (ull)i);
		}
		printf("%llu\n", ans);
	}
}
int main(){
	assert(freopen("query.in","r",stdin));
	assert(freopen("query.out","w",stdout));
	procedure();
}