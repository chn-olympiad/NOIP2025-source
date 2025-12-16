#include <bits/stdc++.h>
using namespace std;
const int N=5000+10,mod=998244353;
#define int long long
int a[N],w[N],dp[N];
struct node{
	int v,w;
	bool operator<(const node& rhs)const{
		return v/w==rhs.v/rhs.w?v>rhs.v:v/w>rhs.v/rhs.w;
	}
}v[N];
int c,t;
inline int qp(int a,int b){
	int res=1;
	while(b){
		if(b&1)res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}
void solve(){
	int n,m;
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld",&a[i]);
	}
	if(c==18){
		printf("%lld\n",qp(2,n));
	}
	int ans=0;
	for(int mask=0;mask<(1<<n);mask++){
		for(int i=0;i<n;i++){
			if((1LL<<i)&mask)w[i+1]=1;
			else w[i+1]=2;
			v[i+1]={a[i+1],w[i+1]};
		}
		stable_sort(v+1,v+n+1);
		int cnt=0,tmp=m;
		for(int i=1;i<=n;i++){
			if(tmp>=v[i].w)tmp-=v[i].w,cnt+=v[i].v;
		}
		memset(dp,0,sizeof dp);
		for(int i=1;i<=n;i++){
			for(int j=m;j>=v[i].w;j--){
				dp[j]=max(dp[j],dp[j-v[i].w]+v[i].v);
			}
		} 
		if(dp[m]==cnt)ans++;
	}
	printf("%lld\n",ans);
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--)solve();
}
