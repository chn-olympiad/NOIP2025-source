#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=5e4+10;
const ll M=998244353;
struct node{
	ll a,b,x;
}c[N];
ll bh,Q,n,m,a[N],b[N],f,dp[110];
bool cmp(node p,node q){
	if(p.a*q.b!=q.a*p.b) return p.a*q.b>q.a*p.b;
	if(p.a!=q.a) return p.a>q.a;
	return p.x<q.x;
}
void dfs(ll k){
	if(k>n){
		for(ll i=1;i<=n;i++) c[i].a=a[i],c[i].b=b[i],c[i].x=i;
		sort(c+1,c+n+1,cmp);
		ll s=m,v=0;
		for(ll i=1;i<=n;i++){
			if(s>=c[i].b){
				s-=c[i].b;
				v+=c[i].a;
			}
		}
		memset(dp,0,sizeof(dp));
		ll maxx=0;
		for(ll i=1;i<=n;i++){
			for(ll j=m;j>=c[i].b;j--){
				dp[j]=max(dp[j],dp[j-c[i].b]+c[i].a);
			}
		}
		for(ll i=0;i<=m;i++) maxx=max(maxx,dp[i]);
//		cout<<v<<" "<<maxx<<endl;
		if(v==maxx) f++;
		return;
	}
	b[k]=1;
	dfs(k+1);
	b[k]=2;
	dfs(k+1);
	b[k]=0;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0); cin.tie(0),cout.tie(0);
	cin>>bh>>Q;
	while(Q--){
		cin>>n>>m;
		memset(b,0,sizeof(b));
		f=0;
		for(ll i=1;i<=n;i++) cin>>a[i]; 
		dfs(1);
		cout<<f<<'\n';
	}
	return 0;
}

