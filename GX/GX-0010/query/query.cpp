#include<bits/stdc++.h>
#define pb emplace_back
#define mp make_pair
#define pob pop_back
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const ll maxn=100007,p=998244353;
ll n,q,a[maxn],ans[maxn];
ull res;
int main(void){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	cin>>n;
	for(ll i=1;i<=n;i++) cin>>a[i],a[i]+=a[i-1];
	cin>>q;
	for(ll i=1,L,R,v;i<=q;i++){
		cin>>L>>R,res=0;
		for(ll j=1;j<=n;j++) ans[j]=-1e18;
		for(ll l=1;l<=n;l++){
			for(ll r=l+L-1;r<=min(l+R-1,n);r++){

				v=a[r]-a[l-1];
				for(ll k=l;k<=r;k++) ans[k]=max(ans[k],v);
			}
		}
		for(ull j=1;j<=n;j++) res^=j*ans[j];
		cout<<res<<"\n";
	}
	return 0;
}