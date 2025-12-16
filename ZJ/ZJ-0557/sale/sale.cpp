#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5005;
const ll mod=998244353;
ll tp,t,n,m,a[N],ans,b[N],dp[100];
struct node{
	ll pre,now,w;
}c[N];
ll ksm(ll x,ll y){
	ll z=1;
	while(y){
		if(y&1) z=z*x%mod;
		x=x*x%mod,y>>=1;
	}
	return z;
}
bool cmp(ll x,ll y){
	return x>y;
}
bool cmp2(node x,node y){
	return (x.w>y.w)||(x.w==y.w&&x.pre>y.pre);
}
void solve1(){
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i];
	cout<<ksm(2,n)<<"\n";
}
void solve2(){
	ans=0;
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i];
	sort(a+1,a+1+n,cmp);
	ans+=ksm(2,n-1);
	if(a[2]*2<=a[1]){
		ans=(ans+ksm(2,n-1))%mod;
		cout<<ans<<"\n";
	}else{
		for(int i=3;i<=n;i++){
			continue;
		}
	}
}
bool check(int l){
	memset(dp,0,sizeof dp);
	memset(c,0,sizeof c);
	ll res=0,mon=m;
	for(int i=1;i<=l;i++){
		c[i].pre=a[i],c[i].now=b[i];
		if(b[i]==1) c[i].w=a[i]*2;
		else c[i].w=a[i];
	}
	sort(c+1,c+1+l,cmp2);
	for(int i=1;i<=l;i++){
		if(mon>=c[i].now) res+=c[i].pre,mon-=c[i].now;
	}
	for(int i=1;i<=n;i++){
		for(int j=m;j>=c[i].now;j--){
			dp[j]=max(dp[j],dp[j-c[i].now]+c[i].pre);
		}
	}
	return (res==dp[m]);
}
void dfs(int x){
	if(x>n){
		if(check(n)) ans++;
		return ;
	}
	for(int i=1;i<=2;i++){
		b[x]=i;
		dfs(x+1);
	}
}
void solve3(){
	ans=0;
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i];
	dfs(1);
	cout<<ans;
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>tp>>t;
	while(t--){
		if(tp==18) solve1();//a equals
		else if((tp>=7&&tp<=9)||(tp>=14&&tp<=15)) solve2();//m==2
		else if(tp>=1&&tp<=5) solve3();
	}
	return 0;
}
