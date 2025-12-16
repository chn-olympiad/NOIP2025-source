#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const int N=5e4+10;
const ll inf=1e18;
ll n,q,a[N];
ull ans=0;
ll sum[N];
ll lg[N],st[N][21];
ll ask(ll l,ll r){
	if(l>r) return 0;
	ll len=lg[r-l+1];
	return max(st[l][len],st[r-(1<<len)+1][len]);
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	std::ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
		st[i][0]=sum[i];
	}
	lg[1]=0;
	for(int i=2;i<=n;i++) lg[i]=lg[i/2]+1;
	for(int j=1;j<=20;j++){
		for(int i=1;i+(1<<j)-1<=n;i++) st[i][j]=max(st[i][j-1],st[i+(1<<(j-1))][j-1]);
	}
	cin>>q;
	while(q--){
		ans=0;
		ll L,R;
		cin>>L>>R;
		for(int i=1;i<=n;i++){
			ll tmp=-inf;
			for(int j=max(i-R+1,1ll);j<=i;j++){
				ll tl=max((ll)i,j+L-1),tr=min(j+R-1,n);
				if(tl>tr) break;
				tmp=max(tmp,(ll)ask(tl,tr)-sum[j-1]);
			}
			ans=(ans^((ull)i*(ull)tmp));
		}
		cout<<ans<<"\n";
	}
	return 0;
}
