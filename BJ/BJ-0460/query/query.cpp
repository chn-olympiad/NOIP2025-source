#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const int N=5e4+5,K=20,N2=3006;
const ll INF=1e18;
int n,q,Log[N];
ll a[N],s[N],mn[N2][N2];
int main() {
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>n; s[0]=0;
	for (int i=1;i<=n;i++) cin>>a[i],s[i]=s[i-1]+a[i];
	for (int i=0;i<=n;i++) {
		mn[i][i]=s[i];
		for (int j=i+1;j<=n;j++) mn[i][j]=min(mn[i][j-1],s[j]);
	}
	cin>>q; int L,R;
	while (q--) {
		cin>>L>>R; ull res=0;
		for (int i=1;i<=n;i++) {
			ll k=-INF;
			for (int r=i;r<=n;r++) {
				if (r<L||r-R+1>i) continue;
				k=max(k,s[r]-mn[max(0,r-R)][min(i-1,r-L)]); 
			}
			ull kk=k; ull now=kk*i; res^=now;
		}
		cout<<res<<"\n";
	}
	return 0;
}