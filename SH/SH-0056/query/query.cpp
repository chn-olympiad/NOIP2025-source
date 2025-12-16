#include<bits/stdc++.h>
#define int unsigned long long
using namespace std;
const int N=5e4+9;
int n,a[N],s[N],q,l,r;
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin.tie(0);
	cout.tie(0);
	ios::sync_with_stdio(0);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i],s[i]+=a[i];
	cin>>q;
	for(int i=1;i<=q;i++){
		cin>>l>>r;
		int ansall=0;
		for(int i=1;i<=n;i++){
			int ans=-1e18;
			for(int j=l;j<=r;j++){
				for(int k=max(1ull,i-j+1);k<=min(n-j+1,i+j-1);k++){
					ans=max(ans,s[k+j-1]-s[k-1]);
				}
			}
//			((ans%=MOD)+=MOD)%=MOD;
			ansall^=ans;
		}
		cout<<ansall<<"\n";
	}
	return 0;
}

