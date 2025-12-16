#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=1e6+5;
ll n,m,tot,ans;
ll f[N],w[N],v[N];
ll x[N],y[N];
void solve1(){
	for(ll i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		v[i]=2;
		w[++tot]=x[i]+y[i];
	}
	for(ll i=1;i<=n;i++){
		v[++tot]=1;
		w[tot]=x[i];
	}
	for(ll i=1;i<=tot;i++){
		if(i<=n){
			for(ll j=w[i];j<=m;j++)
				f[j]=max(f[j],f[j-w[i]]+v[i]);
		}
		else{
			for(ll j=m;j>=w[i];j--)
				f[j]=max(f[j],f[j-w[i]]+v[i]);
		}
	}
	ll ans=0;
	for(ll i=0;i<=m;i++)
		ans=max(ans,f[i]);
	cout<<ans;	
}
struct ccc{
	ll x,y,z;
};
ccc a[N];
bool cmp1(ccc u,ccc v){
	return u.z<v.z;
}
bool cmp2(ccc u,ccc v){
	return u.x<v.x;
}
bool vis[N];
void solve2(){
	for(ll i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		a[i].z=a[i].x+a[i].y;
	}
	sort(a+1,a+n+1,cmp1);
	ll zm=a[1].z;
	sort(a+1,a+n+1,cmp2);
	ll b=0x7fffffff;
	for(ll i=1;i<n;i+=2){
		if(a[i].x+a[i+1].x<zm){
			m-=a[i].x;
			m-=a[i+1].x;
			ans+=2;
			vis[i]=1;
			vis[i+1]=1;
		}
		else if(a[i].x+a[i+1].x==zm){
			b=min(b,a[i].x);
			b=min(b,a[i].y);
			b=min(b,a[i+1].x);
			b=min(b,a[i+1].y);
		}
		else break;
	}
	ans+=(m/zm)*2;
	m%=zm;
	for(ll i=1;i<=n;i++){
		if(!vis[i]&&m>=a[i].x){
			m-=a[i].x;
			ans++;
		}
	}
	if(m>=b) ans++;
	cout<<ans; 	
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	if(n<=1000&&m<=10000) solve1();
	else solve2();
	return 0;
}
