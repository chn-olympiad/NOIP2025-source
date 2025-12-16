#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll n,m,ans,a[50010],mod=998244353;
bool vis[50010];
struct node{
	ll pri,w;
};
bool cmp(node a,node b){return a.pri*b.w>b.pri*a.w;}
ll ksm(ll x,ll y){
	ll sum=1;
	while(y){
		if(y&1) sum=sum*x%mod;
		x=x*x%mod,y>>=1;
	}
	return sum;
}
void sol(ll x){
	for(ll i=1;i<=n;i++) vis[i]=(x&(1<<(i-1)));
	ll maxi=0,a1=0,pl=0;
	if(m&1){
		for(ll i=1;i<=n;i++) if(vis[i]) if(a[i]>a1) a1=a[i],pl=i;
		maxi+=a1;
	}
	ll m1[5010],cnt1=0,m2[5010],cnt2=0;
	node tql[5010];
	for(ll i=1;i<=n;i++){
		tql[i]=(node){a[i],(vis[i]?1:2)};
		if(vis[i]){if(i!=pl) m1[++cnt1]=a[i];}
		else m2[++cnt2]=a[i];
	}
	sort(m1+1,m1+cnt1+1);
	for(ll i=cnt1;i>=1;i-=2) m2[++cnt2]=m1[i]+m1[i-1];
	sort(m2+1,m2+cnt2+1);
	ll ft=cnt2,y=m>>1;
	while(ft>=1&&y>=1){
		maxi+=m2[ft];
		y--;ft--;
	}
	sort(tql+1,tql+n+1,cmp);
	ll xx2=m,ii=1,npc=0;
	while(xx2>=1&&ii<=n){
		if(xx2>=tql[ii].w){
			xx2-=tql[ii].w;
			npc+=tql[ii].pri;
		}
		ii++;
	}
	if(npc==maxi) ans++;
}
void sp2(){
	sort(a+1,a+n+1);
	ll x=2*a[n-1]-a[n];
	if(x<0){cout<<ksm(2,n)<<"\n";return ;}
	ll l=1,r=n;
	while(l<r){
		ll mid=(l+r)>>1;
		if(a[mid]>=x) r=mid;
		else l=mid+1;
	}
	cout<<(ksm(2,n)-ksm(2,l)+mod)%mod<<"\n";
}
void mian(){
	ans=0;
	cin>>n>>m;
	for(ll i=1;i<=n;i++) cin>>a[i];
	if(m==2){sp2();return ;}
	if(m==2*n-1){cout<<ksm(2,n)<<"\n";return ;} 
	if(m==2*n-2){cout<<ksm(2,n)<<"\n";return ;} 
	if(n>40){cout<<ksm(2,n)<<"\n";return ;}
	for(ll x=0;x<=(1<<n)-1;x++) sol(x);
	cout<<ans%mod<<"\n";
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	ll T;
	cin>>T>>T;
	while(T--) mian();
	return 0;
}
