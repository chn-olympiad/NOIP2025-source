#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5005;
const ll INF=1e18,MOD=998244353;
ll a[N],s[N];
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin.tie(nullptr);
	ios::sync_with_stdio(false);
	
	int n;cin>>n;
	for(int i=1;i<=n;i++) {
		cin>>a[i];
		s[i]=s[i-1]+a[i];
	}
	int q;cin>>q;
	while(q--)
	{
		int L,R;cin>>L>>R;
		unsigned ll ans=0;
		for(int i=1;i<=n;i++){
			ll maxn=-INF;
			for(int l=1;l<=i;l++){
				for(int r=i;r<=n;r++){
					if(!(L<=r-l+1&&r-l+1<=R)) continue;
					maxn=max(maxn,s[r]-s[l-1]);
				}
			}
			ans=ans^(i*maxn);
		}
		cout<<ans<<'\n';
	}
}
