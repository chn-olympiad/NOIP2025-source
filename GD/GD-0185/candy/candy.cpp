#include<bits/stdc++.h>
#define ll long long 
using namespace std;
const int N=1e5+5; 
int n,f,id;
ll m,ans;
struct lj {
	int a,b,s;
}a[N];
bool cmp(lj a,lj b) {
	if(a.s==b.s) return a.a<b.a;
	return a.s<b.s;
}
struct node {
	int va,id,op;
};
bool operator <(node a,node b) {
	if(a.va==b.va) return a.op>b.op;
	return a.va>b.va;
} 
priority_queue<node>q;
ll qh(ll x) {
	ll s=2*x,jl=m-x*a[1].s;
	while(!q.empty()) q.pop();
	for(int i=1;i<=n;i++) q.push({a[i].a,i,0});
	while(!q.empty()) {
		auto x=q.top();
		q.pop();
		if(x.va>jl) break ;
		jl-=x.va,s++;
		if(x.op==1&&x.id==1) {
			f=1;
			break ;
		}
		if(!x.op) 
			q.push({a[x.id].b,x.id,1});
	}
	return s;
}
ll dp[N<<1];//从后往前到第i个用了j个最小花费 
int mn=2e9; 
signed main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
    cin>>n>>m;
    id=1;
    for(int i=1;i<=n;i++) {
    	scanf("%d%d",&a[i].a,&a[i].b);
    	if(a[i].a+a[i].b<a[id].a+a[id].b) id=i;
	}
	if(n<=1000) {
		memset(dp,32,sizeof(dp));
		dp[0]=0;
		for(int i=n;i>=1;i--) {
			for(int j=2*(n-i+1);j>=0;j--) {
				if(j>=1) dp[j]=min(dp[j],dp[j-1]+a[i].a);
				if(j>=2) dp[j]=min(dp[j],dp[j-1]+a[i].a+a[i].b);
			}		
		}
		for(int j=0;j<=2*n;j++) 
			if(dp[j]<=m) ans=max(ans,j+(m-dp[j])/(a[id].a+a[id].b)*2);		
	}
	else {
		sort(a+1,a+n+1,cmp);
		ll l=0,r=m/a[1].s;
		while(r>=l) {
			ll mid=(l+r)/2,f=0;
			ans=max(ans,qh(mid));
			//cout<<mid<<" "<<qh(mid)<<" "<<f<<"\n";
			if(f) l=mid+1;
			else r=mid-1;
		}		
	}
	cout<<ans;
	return 0; 
}
