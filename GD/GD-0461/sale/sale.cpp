#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll mod=998244353;
struct node{
	ll w,a;
	double b;
}b[6100];
ll c,t,n,m,a[6100],w[6100],dp[12100],ans;
ll pw(ll x,ll y){
	ll num=1;
	while(y){
		if(y%2==1) num*=x,num%=mod;
		x*=x;
		x%mod;
		y/=2;
	}
	return num;
}
bool cmp(node x,node y){
	if(x.b!=y.b) return x.b>y.b;
	return x.a>y.a;
}
void dfs(ll k){
	ll i,j;
	if(k==n){
		for(i=1;i<=n;i++) b[i].b=(double)a[i]/(double)w[i],b[i].w=w[i],b[i].a=a[i];
		for(i=1;i<=m;i++) dp[i]=0;
		ll num1=0;
		for(i=1;i<=n;i++)
		for(j=m;j>=w[i];j--){
			dp[j]=max(dp[j],dp[j-w[i]]+a[i]);
			num1=max(dp[j],num1);
		}
		sort(b+1,b+1+n,cmp);
		ll num2=0,cnt=m;
		for(i=1;i<=n;i++){
			if(cnt>=b[i].w){
				num2+=b[i].a;
				cnt-=b[i].w;
			}
		}
		if(num1==num2){
			ans++;
		}
		return;
	}
	w[k+1]=1;
	dfs(k+1);
	w[k+1]=2;
	dfs(k+1);
}
int main(){
	ll i,j;
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		ans=0;
		for(i=1;i<=n;i++) cin>>a[i];
		if(c==18){
			cout<<pw(2,n)<<"\n";
			continue;
		}
		if(c<=5){
			dfs(0);
			cout<<ans<<"\n";
		}
	}
}
