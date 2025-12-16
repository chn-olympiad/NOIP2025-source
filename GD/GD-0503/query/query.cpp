#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e4+100;
int n,a[N],b[N],c[N],q;
unsigned int k[N];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		a[i]+=a[i-1];
	}
	cin>>q;
	while(q--){
		int l,r;
		cin>>l>>r;
		for(int i=1;i<=n;i++){
			int mx=-1e18;
			for(int j=i+l-1;j<=min(i+r-1,n);j++){
				mx=max(mx,a[j]);
			}
			b[i]=mx-a[i-1];
//			cout<<b[i]<<' ';
		}
//		cout<<'\n';
		for(int i=1;i<=n;i++){
			int mn=1e18;
			for(int j=max(i-r+1,1ll);j<=i-l+1;j++){
				mn=min(mn,a[j-1]);
			}
			c[i]=a[i]-mn;
//			cout<<max(i-r+1,1ll)<<" "<<i-l+1<<" "<<c[i]<<'\n';
//cout<<c[i]<<' ';
		}
//		cout<<'\n';
		for(int i=1;i<=n;i++){
			k[i]=0;
			int mx=-1e18;
			for(int j=max(i+l-1,1ll);j<=i;j++){
				mx=max(mx,b[j]);
			}
			for(int j=i;j<=min(i+l-1,n);j++){
				mx=max(mx,c[j]);
			}
			k[i]=mx;
		}
		unsigned int ans=0;
		for(int i=1;i<=n;i++){
			ans^=(k[i]*(unsigned int)i);
//			cout<<k[i]<<" ";
		}
		cout<<ans<<'\n';
	}	
} 
