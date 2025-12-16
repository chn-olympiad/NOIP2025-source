#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll mod=998244353;
int T,c;
const int N=30;
ll a[N];
ll w[N];
struct aa{
	double val;
	ll yj;
	ll id;
	int w;
}s[N],s_[N];
bool cmp(aa x,aa y){
	if(x.val!=y.val){
		return x.val>y.val;
	}
	else if(x.yj!=y.yj){
		return x.yj>y.yj;
	}
	else{
		return x.id<y.id;
	}
}
int n;
const int M=5010;
ll m;
ll dp[N][2*N];
ll cnt;
void dfs(int u){
	if(u==n+1){
		for(int i=1;i<=n;i++){
			s_[i].val=s[i].val;
			s_[i].yj=s[i].yj;
			s_[i].id=s[i].id;
			s_[i].w=s[i].w;
		}
		sort(s_+1,s_+1+n,cmp);
		ll sum=0;
		ll m_=m;
		for(int i=1;i<=n;i++){
			if(m_>=s_[i].w){
				m_-=s_[i].w;
				sum+=s_[i].yj;
			}
		}
		for(int i=1;i<=n;i++){
			for(int j=0;j<=m;j++){
				dp[i][j]=0;
			}
		}
		for(int i=1;i<=n;i++){
			for(int j=0;j<=m;j++){
				if(j-w[i]>=0){
					dp[i][j]=max(dp[i-1][j],dp[i-1][j-w[i]]+a[i]);
				}
				else{
					dp[i][j]=max(dp[i][j],dp[i-1][j]);
				}
			}
		}
		ll maxsum=0;
		for(int i=1;i<=n;i++){
			for(int j=1;j<=m;j++){
				maxsum=max(maxsum,dp[i][j]);
			}
		}
		if(maxsum==sum){
			cnt=(cnt%mod+1)%mod;
		}
		return;
	}
	else{
		for(int i=1;i<=2;i++){
			w[u]=i;
			s[u].w=i;
			s[u].val=(a[u]*1.0/w[u]);
			s[u].id=u;
			s[u].yj=a[u];
			dfs(u+1);
		}
	}
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>m;
		cnt=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		dfs(1);
		cout<<cnt<<endl;
	}
	return 0;
}
