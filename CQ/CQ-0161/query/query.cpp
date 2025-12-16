#include<bits/stdc++.h>
using namespace std;
#define maxn 1001000
#define int long long
int const inf=1e18;
int n,a[maxn],s[maxn],kn[maxn],q;
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		s[i]=a[i]+s[i-1];
	} 
	cin>>q;
	for(int qw=1;qw<=q;qw++){
		for(int i=1;i<=n;i++){
			kn[i]=-inf;
		}
		int l,r;
		cin>>l>>r;
		for(int i=1;i<=n;i++){
			for(int j=l+i-1;j<=min(r+i-1,n);j++){
				for(int k=i;k<=j;k++){
					kn[k]=max(kn[k],s[j]-s[i-1]);
				}
			}
		}
		unsigned long long ans=0;
		for(int i=1;i<=n;i++){
			ans^=kn[i]*i;
		} 
		cout<<ans<<'\n';
	}
	return 0;
}


