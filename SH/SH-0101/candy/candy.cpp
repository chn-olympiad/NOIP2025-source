#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define N 100009
ll n,m,ans,b,t[N],u[N];
struct C{
	ll x,y,tag;
}c1[N],c2[N];
bool cmp1(C a,C b){
	return a.x+a.y<b.x+b.y||a.x+a.y==b.x+b.y&&a.x<b.x;
}
bool cmp2(C a,C b){
	return a.x<b.x||a.x==b.x&&a.y<b.y;
}
ll f(ll k){
	ll mp=m-k*(c1[1].x+c1[1].y),res=2*k;
	for(ll i=1;i<=n;i++)
		if(mp>=c2[i].x)mp-=c2[i].x,res++;
	return res;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0);
	cin>>n>>m;
	for(ll i=1;i<=n;i++){
		cin>>c1[i].x>>c1[i].y;c1[i].tag=i;c2[i]=c1[i];
	}
	sort(c1+1,c1+1+n,cmp1),sort(c2+1,c2+1+n,cmp2);
	ll l=0,r=m/(c1[1].x+c1[1].y);
	while(l-r>9){
		ll m1=(r+2*l)/3,m2=(2*r+l)/3;
		if(f(m1)>f(m2))r=m2;
		else l=m1;
	}
	for(ll i=l;i<=r;i++)ans=max(ans,f(i));
	cout<<ans;
	return 0;
} 
