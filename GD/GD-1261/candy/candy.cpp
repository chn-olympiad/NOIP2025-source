#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
const int ma=1e5+5;
struct node{
	ll x,y;
	bool operator <(const node &ano)const{
		return x<ano.x;
	}
};
node a[ma];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	ll n,m;
	cin>>n>>m;
	int w=0;
	ll mx=1e10,mx_x=0,mx_y=0;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		if(a[i].x+a[i].y<mx){
			w=i;
			mx=a[w].x+a[w].y;
		}
	}
	mx_x=a[w].x,mx_y=a[w].y;
	sort(a+1,a+n+1);
	int ji=1;
	ll ans=0;
	while(m>=a[ji].x && ji<=n){
		ans++;
		m-=a[ji++].x;
	}
	ji--;
	bool fl=(mx_x<=a[ji].x);
	int i;
	ll md=0;
	for(i=ji;i>=1;i--){
		ll d=0;
		m+=a[i].x;
		ll lm=m;
		d+=lm/mx*2;
		lm-=d/2*mx;
		if(fl==1 && lm>=mx_y){
			d++;
		}
		if(fl==0 && lm>=mx_x){
			d++;
		}
		md=max(md,d-(ji-i+1));
		if(d<=ji-i+1){
			break;
		}
	}
	cout<<ans+md;
	return 0;
}
