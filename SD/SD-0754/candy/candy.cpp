#include <bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=1e5+5;
ll n,m,m2;
ll x[N],y,yy=1e10;
bool cmp(ll a,ll b){ return a<b; }
ll daan1(){
	ll ans=0;
	ll p=0,o=0,p2=0,i;
	o+=yy,m-=yy;
	for(i=1;i<=n;i++){
		if(m<0) break;
		
		if(x[i]>=o){
			if(p2<=2){
				for(ll j=i-1;j>=i-p2;j--)
				o+=x[j],p--;
			
				i-=p2;
				break;
			}
			o+=yy,p2=0;
			m-=yy;
			if(m<0) break;
		}
		
		if(x[i]>=o) break;
		
		o-=x[i],p++,p2++;
	}
	ans+=p;
	m=m+o;
	ans+=(m/yy)*2;
	m%=yy;
	for(i;i<=n;i++){
		if(m-x[i]>=0) m-=x[i],ans++;
		else break;
	}
	return ans;
}
ll daan2(){
	ll ans=0;
	ll p=0,o=0,p2=0,i;
	o+=yy,m-=yy;
	for(i=1;i<=n;i++){
		if(m<0) break;
		
		if(x[i]>=o){
			if(p2<2){
				for(ll j=i-1;j>=i-p2;j--)
				o+=x[j],p--;
			
				i-=p2;
				break;
			}
			o+=yy,p2=0;
			m-=yy;
			if(m<0) break;
		}
		
		if(x[i]>=o) break;
		
		o-=x[i],p++,p2++;
	}
	ans+=p;
	m=m+o;
	ans+=(m/yy)*2;
	m%=yy;
	for(i;i<=n;i++){
		if(m-x[i]>=0) m-=x[i],ans++;
		else break;
	}
	return ans;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	m2=m;
	for(ll i=1;i<=n;i++){
		cin>>x[i]>>y;
		y=x[i]+y;
		yy=min(yy,y);
	}
	stable_sort(x+1,x+n+1,cmp);
	ll ansx=daan1();
	m=m2;
	ll ansy=daan2();
	cout<<max(ansx,ansy);
	return 0;
}


