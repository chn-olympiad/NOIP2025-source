#include<bits/stdc++.h>
#define int long long
#define ull unsigned long long
using namespace std;
const int N=5e4+5,inf=1e10;
int n,q,a[N],s[N],res[N];
ull ans;
signed main(){
	ios::sync_with_stdio(0),cin.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i],s[i]=s[i-1]+a[i];
	cin>>q;
	while(q--){
	  int l,r; cin>>l>>r;
	  ans=0;
	  for(int i=1;i<=n;i++) res[i]=-inf;
	  for(int i=1;i+l-1<=n;i++)
	    for(int j=l;j<=r&&i+j-1<=n;j++)
	      for(int k=i;k<=i+j-1;k++) res[k]=max(res[k],s[i+j-1]-s[i-1]);
	  for(int i=1;i<=n;i++) ans^=(i*res[i]);
	  cout<<ans<<endl;
	}
	return 0;
}