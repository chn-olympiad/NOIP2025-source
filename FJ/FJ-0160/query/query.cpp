#include<bits/stdc++.h>
#define int long long
#define ull unsigned long long
using namespace std;
int n,a[50005],q;
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i],a[i]+=a[i-1];
	cin>>q;
	while(q--){
		ull l,r,ans=0;
		cin>>l>>r;
		for(int i=1;i<=n;i++){
			int k=-1e18;
			for(int j=l;j<=r;j++){
				for(int x=i-j+1;x<=i && x+j-1<=n;x++){
					if(x<1) continue;
					k=max(k,a[x+j-1]-a[x-1]);
				}
			}
			ans^=(ull)(i*k);
		}
		cout<<ans<<"\n";
	}
	return 0;
} 
