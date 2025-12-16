#include<bits/stdc++.h>
#define int long long
using namespace std;
constexpr int N=5e4+1;
int n,q,a[N],sum[N],res[N];
vector<int>val[N];
signed main(){
	freopen("query.in","r",stdin),
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(nullptr),cout.tie(nullptr);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	cin>>q;
	if(n<=3000){
		for(int l,r;q;--q){
			cin>>l>>r;
			unsigned long long ans=0;
			for(int i=1;i<=n;i++)
				res[i]=-0x3f3f3f3f3f3f3f3fll;
			for(int i=l;i<=r;i++){
				for(int j=1;j<=n-i+1;j++){
					for(int k=j;k<=j+i-1;k++)
						res[k]=max(res[k],sum[j+i-1]-sum[j-1]);
				}
			}
			for(int i=1;i<=n;i++)
				ans^=(i*(unsigned long long)(res[i]));
			cout<<ans<<'\n';
		}
		return 0;
	}
	return 0;
}
