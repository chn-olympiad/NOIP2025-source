#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,q,a[100001],sum[100001],l,r,x;
unsigned long long ans=0;
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(NULL),cin.tie(0),cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	cin>>q;
	for(int ii=1;ii<=q;ii++){
		cin>>l>>r;
		ans=0;
		for(int i=1;i<=n;i++){
			int mx=-1e9;
			for(int j=1;j<=i;j++){
				for(int k=max(i,j+l-1);k<=j+r-1;k++){
					mx=max(mx,sum[k]-sum[j-1]);
				}
			}
			//cout<<ii<<" "<<i<<" "<<mx<<"!\n";
			ans^=1ull*i*mx;
		}
		cout<<ans<<"\n";
	}
	return 0;
}
//好不容易又能再多爱一天
//但故事的最后你好像还是说了拜拜 
