#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e4+100;
int n,q,a[N],sum[N];
map<int ,int> m;
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i],sum[i]=sum[i-1]+a[i];
	cin>>q;
	while(q--){
		m.clear();
		int l,r;
		cin>>l>>r;
		for(int i=l;i<=r;i++){
			for(int j=1;j<=n-i;j++){
				for(int z=j;z<=j+i;z++){
					m[z]=max(m[z],sum[j+i]-sum[j-1]);
				}
			}
		}
		int ans=0;
		for(int i=1;i<=n;i++){
			ans=ans^(m[i]*i);
		}
		cout<<ans<<"\n";
	}
	return 0;
}
