#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define pll pair<ll,ll>
using namespace std;
const int N=5e4+10;
ll n,a[N],q,l,r,st[N][20],lg[N];
ll F(ll l,ll r){
	ll len=lg[r-l+1];
	return max(st[l][len],st[r-(1<<len)+1][len]);
}
int main(){
	cin.tie(0);
	cout.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		a[i]+=a[i-1];
	}
	for(int i=2;i<=n;i++){
		lg[i]=lg[i/2]+1;
	}
	cin>>q;
	while(q--){
		cin>>l>>r;
		for(int i=1;i<l;i++){
			st[i][0]=-1e18;
		}
		for(int i=l;i<=n;i++){
			st[i][0]=a[i]-a[i-l];
		}
		for(int len=1;(1<<len)<=n;len++){
			for(int i=1;i+(1<<len)-1<=n;i++){
				st[i][len]=max(st[i][len-1],st[i+(1<<(len-1))][len-1]);
			}
		}
		ull ans=0;
		for(int i=1;i<=n;i++){
			ull res=F(i,min(i+l-1,n));
			ans^=res*i;
		}
		cout<<ans<<endl;
	}
	return 0;
}
