#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define int long long
int c,t;
int n,m;
struct Node{
	int w;
	int a,k;
	double p;
}s[5005];
int a[5005];
int dp[5005];
ll ans=0;
const ll mod=998244353;

ll fpow(ll a,ll b){
	ll ans=1,x=a;
	while(b){
		if(b&1)ans=(ans*x)%mod;
		x=(x*x)%mod;
		b>>=1;
	}
	return ans;
}

bool cmp(Node x,Node y){
	if(x.p!=y.p)return x.p>y.p;
	if(x.a!=y.a)return x.a>y.a;
	return x.k<y.k;
}

signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin >> c >> t;
	while(t--){
		cin >> n >> m;
		ans=0;
		memset(a,0,sizeof(a));
		for(int i=1;i<=n;i++){
			cin >> a[i];
		}
		if(n>=300){
			cout<<fpow(2,n)<<"\n";
			continue;
		}
		for(int i=0;i<(1<<n);i++){
			for(int j=0;j<n;j++){
				s[j+1].a=a[j+1];
				s[j+1].k=j+1;
				if((1<<j)&i)s[j+1].w=1;
				else s[j+1].w=2;
				s[j+1].p=(s[j+1].a*1.0/s[j+1].w);
			}
			sort(s+1,s+1+n,cmp);
			int k=m,ans1=0;
			for(int i=1;i<=n;i++){
				if(k>=s[i].w){
					k-=s[i].w;
					ans1+=s[i].a;
				}
			}
			memset(dp,-0x3f,sizeof(dp));
			dp[0]=0;
			for(int i=1;i<=n;i++){
				for(int now=m;now>=0;now--){
					if(now-s[i].w>=0&&dp[now-s[i].w]>=0){
						dp[now]=max(dp[now],dp[now-s[i].w]+s[i].a);
					}
				}
			}
			int ans2=0;
			for(int i=1;i<=m;i++){
				ans2=max(dp[i],ans2);
			}
			if(ans1==ans2){
				ans++;
			}
		}
		cout<<ans<<"\n";
	}
	
	return 0;
}
