#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=1e5+9;
ll n,m,f[10009];
struct G{ll x,y;}g[N];
bool cmp(const G&u,const G&v){return u.x<v.x;}
//iloveccf100
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	cin>>n>>m;bool B=1;
	for(ll i=1;i<=n;i++){
		cin>>g[i].x>>g[i].y;
		if(g[i].x<g[i].y)B=0;
	}
	if(n<=1000){
		for(ll i=1;i<=n;i++){
			for(ll j=g[i].x+g[i].y;j<=m;j++)
				f[j]=max(f[j],f[j-g[i].x-g[i].y]+2);
			for(ll j=m;j>=g[i].x;j--)
				f[j]=max(f[j],f[j-g[i].x]+1);
		}
		cout<<f[m];
		return 0;
	}
	sort(g+1,g+1+n,cmp);
	ll mns=1e18;
	for(ll i=1;i<=n;i++)mns=min(mns,g[i].x+g[i].y);
	if(B!=B){
		cout<<max(m/mns*2,(m-g[1].x)/mns*2+1);
		return 0;
	}
	ll ans=m/mns*2,ulm=1e18,sx=0;
	for(ll i=1;g[i].x<ulm&&i<=n;i++){
		ulm=min(ulm,g[i].y);
		sx+=g[i].x;if(m<sx)break;
		ans=max(ans,(m-sx)/mns*2+i);
	}
	cout<<ans;
	return 0;
}
