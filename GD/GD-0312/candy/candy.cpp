#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
#define rep(i,A,B) for(int i = A;i<=B;i++)
const int N = 2e5;
const ll inf=1e17;
ll x[N],y[N];ll n,m;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;ll mn=inf;
	rep(i,1,n){
		scanf("%lld%lld",&x[i],&y[i]);
		if(x[i]+y[i]<mn) mn=x[i]+y[i];
	}
	sort(x+1,x+n+1);
	ll ans=(m/mn)*2,sum=0;
	rep(i,1,n){
		ll num=i;
		sum+=x[i];if(sum>m) break;
		ll t=m-sum; 
		num+=(t/mn)*2;ans=max(ans,num);
	}
	cout<<ans;
	return 0;
}
