#include<bits/stdc++.h>
using namespace std;
//realize what I need to do.
//too hard so I have to resolve B and C first.
//only get 5pts.
//12:45 only 100+24+0+5=129,my CSP-S score is also this.What can I do?
typedef long long ll;
typedef unsigned long long ull;
const int N=5e4+5;
int n,q;
ll a[N],sum[N],s[N];
void solve(){
	int l,r;
	cin>>l>>r;
	for(int i=1;i<=n;i++)
		s[i]=-1e18;
	for(int i=1;i<=n;i++) //Ã¶¾Ù×ó¶Ëµã
	{
		ll ans=0;
		for(int j=i+l-1;j<=min(n,i+r-1);j++){
			ans=sum[j]-sum[i-1];
			for(int k=i;k<=j;k++)
				s[k]=max(s[k],ans);
		}
	}
	ull ans=0;
	for(int i=1;i<=n;i++)
		ans=ans^(1ull*i*s[i]);
	cout<<ans<<'\n';
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
	cin>>q; 
	while(q--) solve();
	return 0;
}
