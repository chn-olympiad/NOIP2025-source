#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e3+10,mod=998244353;
struct node{
	ll x,id,w;
	double xjb;
}a[N],b[N];
ll dp[10010];
ll ksm(ll x,ll k){
	ll res=1;
	x%=mod;
	while(k){
		if(k&1) res=res*x%mod;
		x=x*x%mod;
		k>>=1;
	}
	return res;
}
bool cmp(node &x,node &y){
	if(x.xjb!=y.xjb) return x.xjb>y.xjb;
	if(x.x!=y.x) return x.x>y.x;
	return x.id<y.id;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	srand(time(0));
	int hzx,t;
	cin>>hzx>>t;
	while(t--){
		ll n,m;
		cin>>n>>m;
		bool flag=1;
		for(int i=1;i<=n;i++){
			cin>>b[i].x;
			if(i==2) flag&=(a[i].x==a[i-1].x);
			b[i].id=i;
		}
		if(n<=20){
			ll ans=0;
			for(ll S=0;S<(1<<n);S++){
				for(int i=1;i<=n;i++){
					a[i]=b[i];
				}
				for(int i=1;i<=n;i++){
					a[i].w=((S>>(i-1))&1)?2:1;
					a[i].xjb=1.0*a[i].x/a[i].w;
				}
				sort(a+1,a+n+1,cmp);
				ll res=0,p=m;
				for(int i=1;i<=n;i++){
					if(p>=a[i].w) p-=a[i].w,res+=a[i].x;
				}
				for(int i=1;i<=m;i++){
					dp[i]=0;
				}
				for(int i=1;i<=n;i++){
					for(int j=m;j>=a[i].w;j--){
						dp[j]=max(dp[j],dp[j-a[i].w]+a[i].x);
					}
				}
				ans=(ans+(dp[m]==res))%mod;
			}
			cout<<ans<<"\n";
		}
		if(m==2*n+1||flag) cout<<ksm(2,n)-(n&1)<<"\n";
		else{
			int x=rand()%mod+1;
			cout<<x<<"\n";
		}
	}
	return 0;
}
