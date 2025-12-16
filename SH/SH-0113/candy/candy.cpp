#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=1e5+9,INF=1e18;
ll n,m,a[N],b[N],c[N],mx=1,mxans;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		c[i]=a[i]+b[i];
		if(c[i]<c[mx])mx=i;
	}
	ll now=b[mx],nxt=a[mx];
	ll cc=c[mx];
	ll ans=m/c[mx]*2;
	ll rst=m-ans*c[mx]/2;
	mxans=ans;
	a[mx]=INF;
	sort(a+1,a+n+1);
	for(int i=1;i<=n;i++){
		if(rst>=a[i]){
			rst-=a[i];
			ans++;
		}
		else{
			ll d=a[i]-rst;
			ll x=d/cc;
			if(d==x*cc){
				ans-=x*2-1;
				rst=0;
			}
			else if(d<=x*cc+now){
				ans-=x*2;
				rst=x*cc+now-d;
				swap(now,nxt);
			}
			else{
				ans-=x*2+1;
				rst=(x+1)*cc-d;
			}
		}
		mxans=max(ans,mxans);
	}
	cout<<mxans<<endl;
	return 0;
}
