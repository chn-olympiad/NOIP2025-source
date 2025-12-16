#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef long double ld;
#define MAXN 100005
struct Love{
	ll x,y,w;
}_1015[MAXN];
bool cmp(Love a,Love b){
	return a.w<b.w;
}
bool pmc(Love a,Love b){
	return a.x<b.x;
}
ll n,m,ans;
ll qzh[MAXN];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>n>>m;
	for(ll i=1;i<=n;i++){
		cin>>_1015[i].x>>_1015[i].y;
		_1015[i].w=_1015[i].x+_1015[i].y;
	}
	sort(_1015+1,_1015+1+n,cmp);
	ans=m/_1015[1].w;
	ll Lrx=_1015[1].y,Xdz=_1015[1].x;
	ans*=2;
	ll cnt=ans>>1;
	m%=_1015[1].w;
	sort(_1015+1,_1015+1+n,pmc);
	for(ll i=1;i<=n;i++){
		qzh[i]=qzh[i-1]+_1015[i].x;
	}
	ll j=0,k=0,ret=0;
	while(j<=cnt){
		ll pos=upper_bound(qzh+1,qzh+1+n,m+j*Lrx+k*Xdz)-qzh;
		pos--;
		ret=max(ret,pos-j-k);
		if(ret>pos-j-k && (j&k))break;
		if(pos==n+1)break;
		j>k?k++:j++;
	}
	ans+=ret;
	cout<<ans;
	return 0;
}
