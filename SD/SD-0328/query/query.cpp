#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e4+5; 
int n,q,a[N],sum[N],L,R,r,ans[N];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i],sum[i]=sum[i-1]+a[i];
	cin>>q;
	while(q--){
		cin>>L>>R;
		for(int i=1;i<=n;i++) ans[i]=-0x3f3f3f3f;
		for(int len=L;len<=R;len++){
			for(int l=1;l+len-1<=n;l++){
				r=l+len-1;
				for(int i=l;i<=r;i++) ans[i]=max(ans[i],sum[r]-sum[l-1]);
			}
		}
		unsigned long long anss=0;
		for(int i=1;i<=n;i++) anss^=i*ans[i];
		cout<<anss<<'\n';
	}
	return 0;
}
