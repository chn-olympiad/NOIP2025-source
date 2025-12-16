#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define il inline 
const int maxn=1e5+5;
const ll lnf=1e15+38;
int n,mnn=2e9;
ll m,s[maxn],up;
int a[maxn],b[maxn];
il ll calc(ll x){
	ll qwq=m-1ll*x*mnn;
	int pos=lower_bound(s,s+n+1,qwq)-s;
	if(s[n]<=qwq) pos=n;
	else if(s[pos]>qwq) pos--;
	return 2*x+pos; 
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout); 
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		mnn=min(mnn,a[i]+b[i]);
	}
	sort(a+1,a+n+1);
	up=m/mnn;
	for(int i=1;i<=n;i++) s[i]=s[i-1]+a[i];
	ll l=0,r=up,ans=up;
	while(l<r-1){
		ll mid=l+(r-l+1)/3;
		ll rel=calc(l),rem=calc(mid),rer=calc(r),rea=calc(ans);
		if(rea<rem) ans=mid;
		if(rem>=max(rel,rer)){
			if(mid-l>r-mid) r=mid;
			else l=mid;
		}
		else if(rem==rel&&rem==rer) break;
		else if(rem>=rel) l=mid;
		else if(rem>=rer) r=mid;
	}
	cout<<calc(ans)<<'\n';
	return 0;
}
