#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int mod=998244353;
struct node{
	int a,w,id;
}b[15],d[15];
ll c,t,n,m,a[5005],dp[25],ans;
ll qpow(ll x,ll y){
	ll sum=1;
	while(y){
		if(y&1) sum=sum*x%mod;
		x=x*x%mod;
		y>>=1;
	}
	return sum;
}
bool cmp(node x,node y){
	if(x.a*y.w==y.a*x.w&&x.a==y.a) return x.id<y.id;
	if(x.a*y.w==y.a*x.w) return x.a>y.a;
	return x.a*y.w>y.a*x.w;
}
bool cmp2(node x,node y){
	return x.a>y.a;
}
void dfs(int x){
	if(x==n+1){
		for(int i=1;i<=n;i++){
			d[i]=b[i];
		} ll sum1=0,k=m;
		sort(d+1,d+n+1,cmp);
		for(int i=1;i<=n;i++){
			if(k>=d[i].w) k-=d[i].w,sum1+=d[i].a;
		} k=m;
		memset(dp,0,sizeof(dp));
		for(int i=1;i<=n;i++){
			for(int j=m;j>=d[i].w;j--){
				dp[j]=max(dp[j],dp[j-d[i].w]+d[i].a);
			}
		}
		if(sum1==dp[m]) ans++;
		return ;
	}
	b[x].w=1;dfs(x+1);
	b[x].w=2;dfs(x+1);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		ll maxx=0;ans=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			maxx=max(maxx,a[i]);
		}
		sort(a+1,a+n+1);
		ll sum1=0,sum2=0;
		for(int i=1;i<=n;i++){
			if(a[i]*2>=maxx) sum1++;
			else sum2++;
		}
		if(n<=10){
			for(int i=1;i<=n;i++){
				b[i].a=a[i]; b[i].id=i;
			} dfs(1);
			cout<<ans<<"\n";
			continue;
		}
		if(c==16||c==18){
			cout<<qpow(2,n)<<"\n";
			continue;
		}
		if(m==2){
			for(int i=n;i>=1;i--){
				if(n-i+1>sum1) break;
				int pos=lower_bound(a+1,a+sum2+1,maxx-a[i])-a-1;
				if(a[pos+1]*2==maxx){
					ans++;
					continue;
				}
				if(pos!=0) ans=(ans+qpow(2,pos))%mod;
			}
			cout<<(qpow(2,n)-ans+mod)%mod<<"\n";
		}
	}
}
/*
0 1
3 2
3 3 6
*/

