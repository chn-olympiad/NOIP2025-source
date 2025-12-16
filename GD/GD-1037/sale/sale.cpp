#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll mo=998244353;
ll t,n,m,cs,d[5005],p,ans,u;
map<ll,ll>ma;
struct o{
	ll x,v;
}a[5005];
bool cmp(o x,o y){
	if(x.v*(bool(p&(1<<y.x))+1)!=y.v*(bool(p&(1<<x.x))+1))return x.v*(bool(p&(1<<y.x))+1)>y.v*(bool(p&(1<<x.x))+1);
	if(x.v!=y.v)return x.v>y.v;
	return x.x<y.x;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout); 
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>cs>>t;
	while(t--){
		cin>>n>>m;
		for(ll i=1;i<=n;i++)cin>>a[i].v,a[i].x=i-1;
		ans=0;
		for(p=0;p<(1<<n);p++){
			sort(a+1,a+n+1,cmp);
			ll t=m;
			u=0;
			for(ll i=1;i<=n;i++){
				if(t>=bool(p&(1<<a[i].x))+1)t-=bool(p&(1<<a[i].x))+1,u+=a[i].v;
			}for(ll i=0;i<=m;i++)d[i]=0;
			for(ll i=1;i<=n;i++){
				for(ll j=m;j>=bool(p&(1<<a[i].x))+1;j--){
					d[j]=max(d[j],d[j-bool(p&(1<<a[i].x))-1]+a[i].v);
				}
			}if(d[m]==u){
				ans++;
			}
		}cout<<ans<<endl;
	}
	return 0;
}/*
0 1
3 2
1 3 5
*/

