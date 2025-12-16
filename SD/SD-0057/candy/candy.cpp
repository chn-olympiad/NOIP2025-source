#include<bits/stdc++.h>
#define re(i,n) for(int i=1;i<=n;i++)
#define pe(i,n) for(int i=n;i>=1;i--)
#define rep(i,l,r) for(int i=l;i<=r;i++)
#define per(i,r,l) for(int i=r;i>=l;i--)
#define CIOO ios::sync_with_stdio(false);cin.tie(0);cout.tie(0)
#define mkp make_pair
#define fi first
#define se second
typedef long long ll;
using namespace std;

const int N=1e5+5;
int n;
ll x[N],y[N];
ll m;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	CIOO;
	cin>>n>>m;
	re(i,n)cin>>x[i]>>y[i];
	ll mn=1e18;
	re(i,n)mn=min(mn,x[i]+y[i]);
	sort(x+1,x+n+1);
	ll sum=0;
	ll ans=(m/mn)*2;
	re(i,n){
		sum+=x[i];
		ans=max(ans,((m-sum)/mn)*2+i);
	}
	cout<<ans<<'\n';
	return 0;
}
