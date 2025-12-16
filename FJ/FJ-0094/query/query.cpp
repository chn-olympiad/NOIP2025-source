#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll n,q,a[100010],b[100010][21];
void build(){
	for(int j=1;j<=18;j++){
		for(int i=1;i<=n;i++){
			ll g=j+(1<<(i-1));
			b[i][j]=max(b[i][j-1],b[g][j-1]);
		}
	}
}
ll getmn(ll l,ll r){
	ll res=log(r-l+1)/log(2);
	return min(b[l][res],b[r-(1<<res)+1][res]);
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		b[i][0]=b[i-1][0]+a[i];
	}
	build();
	cin>>q;
	while(q--){
		ll l,r,ans=0;
		cin>>l>>r;
		for(ll i=1;i<=n;i++){
			ll res=-99999999999;
			for(int j=max(i,l);j<=i+r;j++){
				res=max(res,b[j][0]-getmn(max(0LL,j-r-1),min(i-1,j-l-1)));
			}
			ans^=(res*i);
		}
		cout<<ans<<"\n";
	}
	return 0;
}
