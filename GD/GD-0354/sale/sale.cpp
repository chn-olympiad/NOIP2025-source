#include<bits/stdc++.h>
#define dbg cerr<<'\n'<<"--------------"<<'\n';
#define ll long long
using namespace std;
ll c,t;
ll mod=998244353;
ll n,m;
ll a[50007];
ll dp[200007];
struct Node{
	ll v,w;
	bool operator <(const Node b)const{
		return w*b.v>b.w*v;
	}
}th[50007];
void init(){
	for(int i=0;i<=n;i++){
		a[i]=0;
		th[i]={0,0};
	}
	for(int i=0;i<=m;i++){
		dp[i]=0;
	}
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		ll cnt=0;
		init();
		cin>>n>>m;
		for(int i=0;i<n;i++){
			cin>>a[i];
		}
		for(int k=0;k<(1<<n);k++){
			memset(dp,0,sizeof(dp));
			for(int i=0;i<n;i++){
				for(int j=m;j>=((k>>i)&1)+1;j--) dp[j]=max(dp[j],dp[j-(((k>>i)&1)+1)]+a[i]);
			}
			ll rel_ans=dp[m];
			for(int i=0;i<n;i++){
				th[i].v=((k>>i)&1)+1;
				th[i].w=a[i];
			}
			sort(th,th+n);
			ll ans=0,rest_m=m;
			for(int i=0;i<n;i++){
				if(th[i].v>rest_m) continue;
				rest_m-=th[i].v;
				ans+=th[i].w;
			}
			if(ans==rel_ans) cnt=(cnt+1)%mod;
		}
		cout<<cnt<<'\n';
	}
	return 0;
} 
